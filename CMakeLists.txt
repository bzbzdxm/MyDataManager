cmake_minimum_required(VERSION 3.23.0)
set(CMAKE_INSTALL_PREFIX "${CMAKE_BINARY_DIR}/install" CACHE PATH "安装路径" FORCE)
project(MyApp)

set(CMAKE_CXX_STANDARD 17)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

find_package(Qt6 REQUIRED COMPONENTS Core Quick Qml QuickControls2)

qt_standard_project_setup()
qt6_policy(SET QTP0001 NEW)
qt_add_executable(MyApp
    main.cpp

    core/types/Event.h

    core/providers/IDataProvider.h
    core/providers/ProcessProvider.h
    core/providers/ProcessProvider.cpp

    core/manager/DataManager.h
    core/manager/DataManager.cpp

    models/EventModel.h
    models/EventModel.cpp

    services/UiBridge.h
    services/UiBridge.cpp
)

qt_add_qml_module(MyApp
    URI MyApp
    VERSION 1.0
    RESOURCE_PREFIX "/qt/qml"

    QML_FILES
        ui/App.qml
        ui/pages/MainPage.qml
        ui/components/DataTable.qml
        ui/components/FilterBar.qml
        ui/components/TopBar.qml
)

set_target_properties(MyApp PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin"
)

target_link_libraries(MyApp
    PRIVATE Qt6::Core Qt6::Quick Qt6::Qml Qt6::QuickControls2
)

function(qt6_deploy_windows TARGET_NAME)
    if(WIN32)
    
        find_program(WINDEPLOYQT_EXECUTABLE windeployqt REQUIRED
            HINTS "${Qt6_DIR}/../../../bin"
            DOC "Qt6 windeployqt 部署工具"
        )

        add_custom_command(TARGET ${TARGET_NAME} POST_BUILD
            COMMAND ${WINDEPLOYQT_EXECUTABLE}
                --qmldir ${CMAKE_SOURCE_DIR}  
                --no-compiler-runtime
                --no-translations
                $<TARGET_FILE:${TARGET_NAME}>
            COMMENT "Qt部署: 自动复制依赖与QML模块 -> ${TARGET_NAME}"
            VERBATIM
        )

        install(DIRECTORY $<TARGET_FILE_DIR:${TARGET_NAME}>/ 
            DESTINATION bin
            COMPONENT Runtime
        )
    endif()
endfunction()

qt6_deploy_windows(MyApp)