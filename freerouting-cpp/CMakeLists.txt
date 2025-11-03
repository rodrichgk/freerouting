cmake_minimum_required(VERSION 3.10)

project(freerouting-cpp VERSION 1.0.0)

# Set C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Create an executable
add_executable(freerouting-cpp src/main.cpp src/Freerouting.cpp src/JsonSerialization.cpp src/core/BoardFileDetails.cpp src/core/RoutingJob.cpp src/autoroute/AutorouteControl.cpp src/board/Item.cpp src/core/Padstack.cpp src/core/Padstacks.cpp src/core/BoardLibrary.cpp src/core/Package.cpp src/core/LogicalPart.cpp src/core/LogicalParts.cpp src/board/DrillItem.cpp src/board/Pin.cpp src/board/Via.cpp src/board/Trace.cpp src/board/PolylineTrace.cpp src/board/BasicBoard.cpp src/board/RoutingBoard.cpp src/autoroute/DrillPage.cpp src/autoroute/DrillPageArray.cpp src/autoroute/ExpansionDoor.cpp src/autoroute/FreeSpaceExpansionRoom.cpp src/autoroute/IncompleteFreeSpaceExpansionRoom.cpp src/autoroute/CompleteFreeSpaceExpansionRoom.cpp src/autoroute/AutorouteEngine.cpp src/autoroute/MazeListElement.cpp src/autoroute/DestinationDistance.cpp src/autoroute/MazeSearchAlgo.cpp src/autoroute/LocateFoundConnectionAlgo.cpp src/autoroute/LocateFoundConnectionAlgo45Degree.cpp src/autoroute/LocateFoundConnectionAlgoAnyAngle.cpp src/autoroute/ExpansionDrill.cpp src/autoroute/ObstacleExpansionRoom.cpp src/autoroute/ItemAutorouteInfo.cpp src/autoroute/Connection.cpp src/autoroute/TargetItemExpansionDoor.cpp src/board/ForcedViaAlgo.cpp src/autoroute/InsertFoundConnectionAlgo.cpp src/autoroute/MazeShoveTraceAlgo.cpp src/autoroute/NamedAlgorithm.cpp src/autoroute/ItemRouteResult.cpp src/autoroute/BatchAutorouter.cpp src/autoroute/BatchFanout.cpp src/autoroute/BatchOptimizer.cpp src/autoroute/OptimizeRouteTask.cpp src/autoroute/BatchOptimizerMultiThreaded.cpp src/autoroute/BoardHistoryEntry.cpp src/autoroute/BoardHistory.cpp src/board/BoardManager.cpp src/board/Communication.cpp src/board/Component.cpp src/board/Components.cpp src/board/BoardOutline.cpp src/board/ObstacleArea.cpp src/board/ConductionArea.cpp src/geometry/planar/Point.cpp src/datastructures/BigInteger.cpp src/geometry/planar/Vector.cpp src/geometry/planar/IntVector.cpp src/geometry/planar/RationalVector.cpp src/geometry/planar/IntPoint.cpp src/geometry/planar/FloatPoint.cpp src/geometry/planar/RationalPoint.cpp src/geometry/planar/Direction.cpp src/geometry/planar/IntDirection.cpp src/geometry/planar/BigIntDirection.cpp src/geometry/planar/Line.cpp src/geometry/planar/Circle.cpp src/geometry/planar/PolylineShape.cpp src/geometry/planar/IntBox.cpp src/geometry/planar/IntOctagon.cpp src/geometry/planar/Polygon.cpp src/geometry/planar/Polyline.cpp src/geometry/planar/LineSegment.cpp src/geometry/planar/Simplex.cpp src/datastructures/BigIntAux.cpp src/datastructures/ShapeTree.cpp src/datastructures/MinAreaTree.cpp src/datastructures/UndoableObjects.cpp src/datastructures/IdentifierType.cpp src/datastructures/IndentFileWriter.cpp src/datastructures/PlanarDelaunayTriangulation.cpp src/rules/ClearanceMatrix.cpp src/rules/NetClass.cpp src/rules/Net.cpp src/rules/DefaultItemClearanceClasses.cpp src/rules/BoardRules.cpp src/settings/RouterSettings.cpp src/settings/GlobalSettings.cpp src/boardgraphics/CoordinateTransform.cpp src/boardgraphics/GraphicsContext.cpp src/boardgraphics/ColorTableModel.cpp src/boardgraphics/ColorIntensityTable.cpp src/boardgraphics/ItemColorTableModel.cpp src/boardgraphics/OtherColorTableModel.cpp src/interactive/InteractiveState.cpp src/board/ItemSelectionFilter.cpp src/interactive/MenuState.cpp src/interactive/Route.cpp src/board/ClearanceViolation.cpp src/interactive/NetIncompletes.cpp src/interactive/RatsNest.cpp src/interactive/ScreenMessages.cpp src/interactive/ClearanceViolations.cpp src/board/MoveComponent.cpp src/interactive/DragState.cpp src/interactive/DragItemState.cpp src/interactive/MakeSpaceState.cpp src/interactive/MoveItemState.cpp src/interactive/CornerItemConstructionState.cpp src/interactive/CircleConstructionState.cpp src/interactive/HoleConstructionState.cpp src/interactive/PolygonShapeConstructionState.cpp src/interactive/TileConstructionState.cpp src/interactive/SnapShot.cpp src/interactive/Settings.cpp src/gui/BoardPanel.cpp src/logger/LogEntry.cpp src/logger/LogEntries.cpp src/logger/FRLogger.cpp src/management/TextManager.cpp src/management/ReflectionUtil.cpp src/core/Session.cpp src/management/SessionManager.cpp src/management/RoutingJobSchedulerActionThread.cpp src/management/RoutingJobScheduler.cpp src/management/VersionChecker.cpp src/designforms/specctra/Keyword.cpp src/designforms/specctra/ScopeKeyword.cpp src/designforms/specctra/Unit.cpp src/designforms/specctra/Resolution.cpp src/designforms/specctra/Layer.cpp src/designforms/specctra/LayerStructure.cpp src/designforms/specctra/Net.cpp src/designforms/specctra/NetList.cpp src/designforms/specctra/ComponentPlacement.cpp src/designforms/specctra/Component.cpp src/designforms/specctra/Placement.cpp src/designforms/specctra/Shape.cpp src/designforms/specctra/Circle.cpp src/designforms/specctra/Rectangle.cpp src/designforms/specctra/Polygon.cpp src/designforms/specctra/Path.cpp src/designforms/specctra/PolylinePath.cpp src/designforms/specctra/PolygonPath.cpp src/designforms/specctra/DsnFile.cpp src/designforms/specctra/SpecctraDsnStreamReader.cpp src/designforms/specctra/SpecctraSesFileWriter.cpp src/designforms/specctra/Parser.cpp src/designforms/specctra/Structure.cpp src/designforms/specctra/Package.cpp src/designforms/specctra/Library.cpp src/designforms/specctra/PartLibrary.cpp src/designforms/specctra/Network.cpp src/designforms/specctra/Wiring.cpp src/designforms/specctra/Rule.cpp src/designforms/specctra/Plane.cpp src/rules/ViaInfo.cpp src/rules/ViaInfos.cpp)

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

# Link libraries
find_package(ZLIB REQUIRED)
target_link_libraries(freerouting-cpp PRIVATE json ZLIB::ZLIB)



