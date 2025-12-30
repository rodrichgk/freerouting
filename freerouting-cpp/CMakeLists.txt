cmake_minimum_required(VERSION 3.16)

project(freerouting-cpp VERSION 1.0.0)

# Set C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Set Qt to use automatically generate MOC, UIC, and RCC files
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

set(FREEROUTING_SOURCES
    src/main.cpp
    src/Freerouting.cpp
    src/JsonSerialization.cpp
    src/core/BoardFileDetails.cpp
    src/core/RoutingJob.cpp
    src/autoroute/AutorouteControl.cpp
    src/board/Item.cpp
    src/core/Padstack.cpp
    src/core/Padstacks.cpp
    src/core/BoardLibrary.cpp
    src/core/Package.cpp
    src/core/LogicalPart.cpp
    src/core/LogicalParts.cpp
    src/board/DrillItem.cpp
    src/board/Pin.cpp
    src/board/Via.cpp
    src/board/Trace.cpp
    src/board/PolylineTrace.cpp
    src/board/BasicBoard.cpp
    src/board/RoutingBoard.cpp
    src/autoroute/DrillPage.cpp
    src/autoroute/DrillPageArray.cpp
    src/autoroute/ExpansionDoor.cpp
    src/autoroute/FreeSpaceExpansionRoom.cpp
    src/autoroute/IncompleteFreeSpaceExpansionRoom.cpp
    src/autoroute/CompleteFreeSpaceExpansionRoom.cpp
    src/autoroute/AutorouteEngine.cpp
    src/autoroute/MazeListElement.cpp
    src/autoroute/DestinationDistance.cpp
    src/autoroute/MazeSearchAlgo.cpp
    src/autoroute/LocateFoundConnectionAlgo.cpp
    src/autoroute/LocateFoundConnectionAlgo45Degree.cpp
    src/autoroute/LocateFoundConnectionAlgoAnyAngle.cpp
    src/autoroute/ExpansionDrill.cpp
    src/autoroute/ObstacleExpansionRoom.cpp
    src/autoroute/ItemAutorouteInfo.cpp
    src/autoroute/Connection.cpp
    src/autoroute/TargetItemExpansionDoor.cpp
    src/board/ForcedViaAlgo.cpp
    src/autoroute/InsertFoundConnectionAlgo.cpp
    src/autoroute/MazeShoveTraceAlgo.cpp
    src/autoroute/NamedAlgorithm.cpp
    src/autoroute/ItemRouteResult.cpp
    src/autoroute/BatchAutorouter.cpp
    src/autoroute/BatchFanout.cpp
    src/autoroute/BatchOptimizer.cpp
    src/autoroute/OptimizeRouteTask.cpp
    src/autoroute/BatchOptimizerMultiThreaded.cpp
    src/autoroute/BoardHistoryEntry.cpp
    src/autoroute/BoardHistory.cpp
    src/board/BoardManager.cpp
    src/board/Communication.cpp
    src/board/Component.cpp
    src/board/Components.cpp
    src/board/BoardOutline.cpp
    src/board/ObstacleArea.cpp
    src/board/ConductionArea.cpp
    src/geometry/planar/Point.cpp
    src/datastructures/BigInteger.cpp
    src/geometry/planar/Vector.cpp
    src/geometry/planar/IntVector.cpp
    src/geometry/planar/RationalVector.cpp
    src/geometry/planar/IPolygon.cpp
    src/geometry/planar/Line.cpp
    src/geometry/planar/Polyline.cpp
    src/geometry/planar/Simplex.cpp
    src/geometry/planar/Circle.cpp
    src/geometry/planar/Shape.cpp
    src/geometry/planar/Area.cpp
    src/geometry/planar/Polygon.cpp
    src/rules/Nets.cpp
    src/rules/Net.cpp
    src/rules/NetClass.cpp
    src/rules/ClearanceMatrix.cpp
    src/rules/Rules.cpp
    src/rules/ViaInfo.cpp
    src/rules/ViaInfos.cpp
    src/designforms/specctra/DsnFile.cpp
    src/designforms/specctra/SpecctraReader.cpp
    src/designforms/specctra/Parser.cpp
    src/designforms/specctra/Resolution.cpp
    src/designforms/specctra/Unit.cpp
    src/designforms/specctra/Structure.cpp
    src/designforms/specctra/Placement.cpp
    src/designforms/specctra/Library.cpp
    src/designforms/specctra/PartLibrary.cpp
    src/designforms/specctra/Network.cpp
    src/designforms/specctra/Wiring.cpp
    src/designforms/specctra/Rule.cpp
    src/designforms/specctra/Plane.cpp
    src/settings/GlobalSettings.cpp
    src/boardgraphics/CoordinateTransform.cpp
    src/boardgraphics/GraphicsContext.cpp
    src/boardgraphics/ColorTableModel.cpp
    src/boardgraphics/ColorIntensityTable.cpp
    src/boardgraphics/ItemColorTableModel.cpp
    src/boardgraphics/OtherColorTableModel.cpp
    src/interactive/InteractiveState.cpp
    src/board/ItemSelectionFilter.cpp
    src/interactive/MenuState.cpp
    src/interactive/Route.cpp
    src/board/ClearanceViolation.cpp
    src/interactive/NetIncompletes.cpp
    src/interactive/RatsNest.cpp
    src/interactive/ScreenMessages.cpp
    src/interactive/ClearanceViolations.cpp
    src/board/MoveComponent.cpp
    src/interactive/DragState.cpp
    src/interactive/DragItemState.cpp
    src/interactive/MakeSpaceState.cpp
    src/interactive/MoveItemState.cpp
    src/interactive/CornerItemConstructionState.cpp
    src/interactive/CircleConstructionState.cpp
    src/interactive/HoleConstructionState.cpp
    src/interactive/PolygonShapeConstructionState.cpp
    src/interactive/TileConstructionState.cpp
    src/interactive/SnapShot.cpp
    src/interactive/Settings.cpp
    src/gui/BoardPanel.cpp
    src/logger/LogEntry.cpp
    src/logger/LogEntries.cpp
    src/logger/FRLogger.cpp
    src/management/TextManager.cpp
    src/management/ReflectionUtil.cpp
    src/core/Session.cpp
    src/management/SessionManager.cpp
    src/management/RoutingJobSchedulerActionThread.cpp
    src/management/RoutingJobScheduler.cpp
    src/management/VersionChecker.cpp
    src/designforms/specctra/Keyword.cpp
    src/designforms/specctra/ScopeKeyword.cpp
    src/gui/MainApplication.cpp
    src/gui/BoardFrame.cpp
    src/gui/BoardPanel.cpp
    src/gui/BoardMenuBar.cpp
    src/gui/BoardMenuFile.cpp
    src/gui/BoardMenuDisplay.cpp
    src/gui/BoardMenuHelp.cpp
    src/gui/BoardMenuInfo.cpp
    src/gui/BoardMenuOther.cpp
    src/gui/BoardMenuParameter.cpp
    src/gui/BoardMenuRules.cpp
    src/gui/BoardPanelStatus.cpp
    src/gui/BoardToolbar.cpp
)

add_executable(freerouting-cpp ${FREEROUTING_SOURCES})

# Include directories
include_directories(include)

# Add more source files as we port them

# Fetch nlohmann/json
include(FetchContent)
FetchContent_Declare(
  json
  GIT_REPOSITORY https://github.com/nlohmann/json.git
  GIT_TAG v3.11.2
)

FetchContent_MakeAvailable(json)

# Find Qt6 packages
find_package(Qt6 COMPONENTS Core Gui Widgets OpenGLWidgets QUIET)

if(Qt6_FOUND)
    message(STATUS "Qt6 found, building with GUI support")
    target_compile_definitions(freerouting-cpp PRIVATE FREEROUTING_GUI_ENABLED)
    set(QT_LIBS Qt6::Core Qt6::Gui Qt6::Widgets Qt6::OpenGLWidgets)
else()
    message(WARNING "Qt6 not found, building without GUI support")
    set(QT_LIBS "")
endif()

# Link libraries
find_package(ZLIB REQUIRED)
target_link_libraries(freerouting-cpp PRIVATE json ZLIB::ZLIB ${QT_LIBS})



