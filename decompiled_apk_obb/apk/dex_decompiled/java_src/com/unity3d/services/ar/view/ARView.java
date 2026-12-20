package com.unity3d.services.ar.view;
// SourceFile: ARView.java from classes2.dex
public class ARView extends com.unity3d.services.ar.view.GLSurfaceView implements com.unity3d.services.ar.view.GLSurfaceView$Renderer {
    private static final long FRAME_UPDATE_TIMEOUT;
    private java.util.Map _anchors;
    private float _arFar;
    private float _arNear;
    private com.unity3d.services.ar.view.BackgroundRenderer _backgroundRenderer;
    private android.util.SparseArray _detectedPlanes;
    private com.unity3d.services.ar.view.DisplayRotationHelper _displayRotationHelper;
    private boolean _drawNextCameraFrame;
    org.json.JSONObject _frameInfo;
    org.json.JSONObject _lightEstimate;
    org.json.JSONArray _orientation;
    float[] _orientationArray;
    float[] _planeMatrix;
    float[] _planeVertices;
    org.json.JSONArray _position;
    org.json.JSONArray _projectionMatrix;
    float[] _projectionMatrixArray;
    private com.google.ar.core.Session _session;
    private boolean _sessionRunning;
    private boolean _sessionWasRunning;
    private boolean _shouldSendResize;
    private boolean _showCameraFrame;
    private long _timeOfLastDrawnCameraFrame;
    org.json.JSONArray _viewMatrix;
    float[] _viewMatrixArray;

    public <init>(android.content.Context):void {
        // registers=12, insnsUnits=153, instructions=71, tries=0
        // type-ref: com.unity3d.services.ar.view.BackgroundRenderer
        // type-ref: android.util.SparseArray
        // type-ref: java.util.HashMap
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONObject
        // type-ref: float[]
        // type-ref: com.unity3d.services.ar.view.DisplayRotationHelper
        // field-ref: com.unity3d.services.ar.view.ARView->_session:com.google.ar.core.Session
        // field-ref: com.unity3d.services.ar.view.ARView->_arNear:float
        // field-ref: com.unity3d.services.ar.view.ARView->_arFar:float
        // field-ref: com.unity3d.services.ar.view.ARView->_backgroundRenderer:com.unity3d.services.ar.view.BackgroundRenderer
        // field-ref: com.unity3d.services.ar.view.ARView->_detectedPlanes:android.util.SparseArray
        // field-ref: com.unity3d.services.ar.view.ARView->_anchors:java.util.Map
        // field-ref: com.unity3d.services.ar.view.ARView->_shouldSendResize:boolean
        // field-ref: com.unity3d.services.ar.view.ARView->_projectionMatrixArray:float[]
        // field-ref: com.unity3d.services.ar.view.ARView->_viewMatrixArray:float[]
        // field-ref: com.unity3d.services.ar.view.ARView->_orientationArray:float[]
        // field-ref: com.unity3d.services.ar.view.ARView->_planeVertices:float[]
        // field-ref: com.unity3d.services.ar.view.ARView->_frameInfo:org.json.JSONObject
        // field-ref: com.unity3d.services.ar.view.ARView->_position:org.json.JSONArray
        // field-ref: com.unity3d.services.ar.view.ARView->_orientation:org.json.JSONArray
        // field-ref: com.unity3d.services.ar.view.ARView->_viewMatrix:org.json.JSONArray
        // field-ref: com.unity3d.services.ar.view.ARView->_projectionMatrix:org.json.JSONArray
        // field-ref: com.unity3d.services.ar.view.ARView->_lightEstimate:org.json.JSONObject
        // field-ref: com.unity3d.services.ar.view.ARView->_planeMatrix:float[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.unity3d.services.ar.view.ARView->_displayRotationHelper:com.unity3d.services.ar.view.DisplayRotationHelper
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.<init>(android.content.Context):void
        // invoke: com.unity3d.services.ar.view.BackgroundRenderer.<init>():void
        // invoke: android.util.SparseArray.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.unity3d.services.ar.view.ARView.setPreserveEGLContextOnPause(boolean):void
        // invoke: com.unity3d.services.ar.view.ARView.setEGLContextClientVersion(int):void
        // invoke: com.unity3d.services.ar.view.ARView.setEGLConfigChooser(int, int, int, int, int, int):void
        // invoke: com.unity3d.services.ar.view.ARView.setRenderer(com.unity3d.services.ar.view.GLSurfaceView$Renderer):void
        // invoke: com.unity3d.services.ar.view.ARView.setRenderMode(int):void
        // invoke: com.unity3d.services.ar.view.ARView.setPreserveEGLContextOnPause(boolean):void
        // invoke: com.unity3d.services.ar.view.DisplayRotationHelper.<init>(android.content.Context):void
    }
    private static getPlaneVertices(com.google.ar.core.Plane, float[]):void {
        // registers=6, insnsUnits=88, instructions=55, tries=0
        // invoke: com.google.ar.core.Plane.getExtentX():float
        // invoke: com.google.ar.core.Plane.getExtentZ():float
        // invoke: com.google.ar.core.Plane.getExtentX():float
        // invoke: com.google.ar.core.Plane.getExtentZ():float
        // invoke: com.google.ar.core.Plane.getExtentX():float
        // invoke: com.google.ar.core.Plane.getExtentZ():float
        // invoke: com.google.ar.core.Plane.getExtentX():float
        // invoke: com.google.ar.core.Plane.getExtentZ():float
    }
    private static matrix4x4ToQuaternion(float[], float[]):void {
        // registers=16, insnsUnits=243, instructions=142, tries=0
        // invoke: java.lang.Math.sqrt(double):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.sqrt(double):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.sqrt(double):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.sqrt(double):double
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    private static matrix4x4ToTranslation(float[], float[]):void {
        // registers=4, insnsUnits=20, instructions=13, tries=0
    }
    private sendToWebView(com.unity3d.services.ar.AREvent, java.lang.Object[]):void {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->AR:com.unity3d.services.core.webview.WebViewEventCategory
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.isWebAppLoaded():boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    private updatePlanes(java.util.Collection):void {
        // registers=10, insnsUnits=277, instructions=128, tries=1
        // const-string: "modelMatrix"
        // const-string: "identifier"
        // const-string: "extent"
        // const-string: "vertices"
        // const-string: "alignment"
        // const-string: "Error updating AR planes: "
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: com.google.ar.core.Plane
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ar.view.ARView->_planeMatrix:float[]
        // field-ref: com.unity3d.services.ar.view.ARView->_planeMatrix:float[]
        // field-ref: com.unity3d.services.ar.view.ARView->_planeVertices:float[]
        // field-ref: com.unity3d.services.ar.view.ARView->_planeVertices:float[]
        // field-ref: com.unity3d.services.ar.view.ARView->_detectedPlanes:android.util.SparseArray
        // field-ref: com.unity3d.services.ar.view.ARView->_detectedPlanes:android.util.SparseArray
        // field-ref: com.unity3d.services.ar.view.ARView->_detectedPlanes:android.util.SparseArray
        // field-ref: com.unity3d.services.ar.AREvent->AR_PLANES_ADDED:com.unity3d.services.ar.AREvent
        // field-ref: com.unity3d.services.ar.AREvent->AR_PLANES_UPDATED:com.unity3d.services.ar.AREvent
        // field-ref: com.unity3d.services.ar.AREvent->AR_PLANES_REMOVED:com.unity3d.services.ar.AREvent
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.google.ar.core.Plane.getCenterPose():com.google.ar.core.Pose
        // invoke: com.google.ar.core.Pose.toMatrix(float[], int):void
        // invoke: org.json.JSONArray.<init>(java.lang.Object):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.ar.core.Plane.hashCode():int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.google.ar.core.Plane.getExtentX():float
        // invoke: org.json.JSONArray.put(double):org.json.JSONArray
        // invoke: com.google.ar.core.Plane.getExtentZ():float
        // invoke: org.json.JSONArray.put(double):org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.ar.view.ARView.getPlaneVertices(com.google.ar.core.Plane, float[]):void
        // invoke: org.json.JSONArray.<init>(java.lang.Object):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.ar.core.Plane.getType():com.google.ar.core.Plane$Type
        // invoke: com.google.ar.core.Plane$Type.ordinal():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.google.ar.core.Plane.getSubsumedBy():com.google.ar.core.Plane
        // invoke: com.google.ar.core.Plane.hashCode():int
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: com.google.ar.core.Plane.hashCode():int
        // invoke: android.util.SparseArray.append(int, java.lang.Object):void
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.google.ar.core.Plane.getSubsumedBy():com.google.ar.core.Plane
        // invoke: com.google.ar.core.Plane.hashCode():int
        // invoke: android.util.SparseArray.delete(int):void
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.toString():java.lang.String
        // invoke: com.unity3d.services.ar.view.ARView.sendToWebView(com.unity3d.services.ar.AREvent, java.lang.Object[]):void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.toString():java.lang.String
        // invoke: com.unity3d.services.ar.view.ARView.sendToWebView(com.unity3d.services.ar.AREvent, java.lang.Object[]):void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.toString():java.lang.String
        // invoke: com.unity3d.services.ar.view.ARView.sendToWebView(com.unity3d.services.ar.AREvent, java.lang.Object[]):void
    }
    public addAnchor(java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=78, instructions=40, tries=1
        // const-string: "Session is null. Not adding anchor."
        // const-string: ","
        // const-string: "Matrix doesn't have 16 elements. Not adding anchor."
        // const-string: "Cannot parse matrix. Not adding anchor."
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: com.google.ar.core.Pose
        // field-ref: com.unity3d.services.ar.view.ARView->_session:com.google.ar.core.Session
        // field-ref: com.unity3d.services.ar.view.ARView->_session:com.google.ar.core.Session
        // field-ref: com.unity3d.services.ar.view.ARView->_anchors:java.util.Map
        // invoke: com.unity3d.services.core.log.DeviceLog.warning(java.lang.String):void
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: com.unity3d.services.core.log.DeviceLog.warning(java.lang.String):void
        // invoke: java.lang.Float.parseFloat(java.lang.String):float
        // invoke: com.unity3d.services.core.log.DeviceLog.warning(java.lang.String):void
        // invoke: com.unity3d.services.ar.view.ARView.matrix4x4ToQuaternion(float[], float[]):void
        // invoke: com.unity3d.services.ar.view.ARView.matrix4x4ToTranslation(float[], float[]):void
        // invoke: com.google.ar.core.Pose.<init>(float[], float[]):void
        // invoke: com.google.ar.core.Session.createAnchor(com.google.ar.core.Pose):com.google.ar.core.Anchor
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public getArFar():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.ARView->_arFar:float
    }
    public getArNear():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.ARView->_arNear:float
    }
    public getShowCameraFrame():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.ARView->_showCameraFrame:boolean
    }
    public onDrawFrame(javax.microedition.khronos.opengles.GL10):void {
        // registers=13, insnsUnits=372, instructions=187, tries=2
        // const-string: "position"
        // const-string: "orientation"
        // const-string: "viewMatrix"
        // const-string: "projectionMatrix"
        // const-string: "ambientIntensity"
        // const-string: "state"
        // const-string: "lightEstimate"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.google.ar.core.Plane
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ar.view.ARView->_shouldSendResize:boolean
        // field-ref: com.unity3d.services.ar.AREvent->AR_WINDOW_RESIZED:com.unity3d.services.ar.AREvent
        // field-ref: com.unity3d.services.ar.view.ARView->_shouldSendResize:boolean
        // field-ref: com.unity3d.services.ar.view.ARView->_sessionRunning:boolean
        // field-ref: com.unity3d.services.ar.view.ARView->_session:com.google.ar.core.Session
        // field-ref: com.unity3d.services.ar.view.ARView->_backgroundRenderer:com.unity3d.services.ar.view.BackgroundRenderer
        // field-ref: com.unity3d.services.ar.view.ARView->_displayRotationHelper:com.unity3d.services.ar.view.DisplayRotationHelper
        // field-ref: com.unity3d.services.ar.view.ARView->_session:com.google.ar.core.Session
        // field-ref: com.unity3d.services.ar.view.ARView->_session:com.google.ar.core.Session
        // field-ref: com.unity3d.services.ar.view.ARView->_timeOfLastDrawnCameraFrame:long
        // field-ref: com.unity3d.services.ar.view.ARView->_timeOfLastDrawnCameraFrame:long
        // field-ref: com.unity3d.services.ar.view.ARView->_timeOfLastDrawnCameraFrame:long
        // field-ref: com.unity3d.services.ar.view.ARView->_projectionMatrixArray:float[]
        // field-ref: com.unity3d.services.ar.view.ARView->_arNear:float
        // field-ref: com.unity3d.services.ar.view.ARView->_arFar:float
        // field-ref: com.unity3d.services.ar.view.ARView->_viewMatrixArray:float[]
        // field-ref: com.unity3d.services.ar.view.ARView->_orientationArray:float[]
        // field-ref: com.unity3d.services.ar.view.ARView->_position:org.json.JSONArray
        // field-ref: com.unity3d.services.ar.view.ARView->_position:org.json.JSONArray
        // field-ref: com.unity3d.services.ar.view.ARView->_position:org.json.JSONArray
        // field-ref: com.unity3d.services.ar.view.ARView->_frameInfo:org.json.JSONObject
        // field-ref: com.unity3d.services.ar.view.ARView->_position:org.json.JSONArray
        // field-ref: com.unity3d.services.ar.view.ARView->_orientation:org.json.JSONArray
        // field-ref: com.unity3d.services.ar.view.ARView->_orientationArray:float[]
        // field-ref: com.unity3d.services.ar.view.ARView->_frameInfo:org.json.JSONObject
        // field-ref: com.unity3d.services.ar.view.ARView->_orientation:org.json.JSONArray
        // field-ref: com.unity3d.services.ar.view.ARView->_viewMatrix:org.json.JSONArray
        // field-ref: com.unity3d.services.ar.view.ARView->_viewMatrixArray:float[]
        // field-ref: com.unity3d.services.ar.view.ARView->_frameInfo:org.json.JSONObject
        // field-ref: com.unity3d.services.ar.view.ARView->_viewMatrix:org.json.JSONArray
        // field-ref: com.unity3d.services.ar.view.ARView->_projectionMatrix:org.json.JSONArray
        // field-ref: com.unity3d.services.ar.view.ARView->_projectionMatrixArray:float[]
        // field-ref: com.unity3d.services.ar.view.ARView->_frameInfo:org.json.JSONObject
        // field-ref: com.unity3d.services.ar.view.ARView->_projectionMatrix:org.json.JSONArray
        // field-ref: com.unity3d.services.ar.view.ARView->_lightEstimate:org.json.JSONObject
        // field-ref: com.unity3d.services.ar.view.ARView->_lightEstimate:org.json.JSONObject
        // field-ref: com.unity3d.services.ar.view.ARView->_frameInfo:org.json.JSONObject
        // field-ref: com.unity3d.services.ar.view.ARView->_lightEstimate:org.json.JSONObject
        // field-ref: com.unity3d.services.ar.AREvent->AR_FRAME_UPDATED:com.unity3d.services.ar.AREvent
        // field-ref: com.unity3d.services.ar.view.ARView->_frameInfo:org.json.JSONObject
        // field-ref: com.unity3d.services.ar.view.ARView->_showCameraFrame:boolean
        // field-ref: com.unity3d.services.ar.view.ARView->_backgroundRenderer:com.unity3d.services.ar.view.BackgroundRenderer
        // field-ref: com.unity3d.services.ar.AREvent->AR_ERROR:com.unity3d.services.ar.AREvent
        // field-ref: com.unity3d.services.ar.AREvent->AR_ERROR:com.unity3d.services.ar.AREvent
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getWebView():com.unity3d.services.core.webview.WebView
        // invoke: com.unity3d.services.core.webview.WebView.getWidth():int
        // invoke: com.unity3d.services.core.webview.WebViewApp.getWebView():com.unity3d.services.core.webview.WebView
        // invoke: com.unity3d.services.core.webview.WebView.getHeight():int
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.unity3d.services.ar.view.ARView.sendToWebView(com.unity3d.services.ar.AREvent, java.lang.Object[]):void
        // invoke: com.unity3d.services.ar.view.BackgroundRenderer.getTextureId():int
        // invoke: com.google.ar.core.Session.setCameraTextureName(int):void
        // invoke: com.unity3d.services.ar.view.DisplayRotationHelper.updateSessionIfNeeded(com.google.ar.core.Session):void
        // invoke: com.google.ar.core.Session.update():com.google.ar.core.Frame
        // invoke: com.google.ar.core.Frame.getCamera():com.google.ar.core.Camera
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.ar.core.Camera.getProjectionMatrix(float[], int, float, float):void
        // invoke: com.google.ar.core.Camera.getViewMatrix(float[], int):void
        // invoke: com.google.ar.core.Frame.getLightEstimate():com.google.ar.core.LightEstimate
        // invoke: com.google.ar.core.LightEstimate.getPixelIntensity():float
        // invoke: com.google.ar.core.Camera.getDisplayOrientedPose():com.google.ar.core.Pose
        // invoke: com.google.ar.core.Pose.getRotationQuaternion(float[], int):void
        // invoke: com.google.ar.core.Pose.tx():float
        // invoke: org.json.JSONArray.put(int, double):org.json.JSONArray
        // invoke: com.google.ar.core.Pose.ty():float
        // invoke: org.json.JSONArray.put(int, double):org.json.JSONArray
        // invoke: com.google.ar.core.Pose.tz():float
        // invoke: org.json.JSONArray.put(int, double):org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONArray.put(int, double):org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONArray.put(int, double):org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONArray.put(int, double):org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: com.google.ar.core.Frame.getLightEstimate():com.google.ar.core.LightEstimate
        // invoke: com.google.ar.core.LightEstimate.getState():com.google.ar.core.LightEstimate$State
        // invoke: com.google.ar.core.LightEstimate$State.toString():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.unity3d.services.ar.view.ARView.sendToWebView(com.unity3d.services.ar.AREvent, java.lang.Object[]):void
        // invoke: com.google.ar.core.Frame.getUpdatedTrackables(java.lang.Class):java.util.Collection
        // invoke: com.unity3d.services.ar.view.ARView.updatePlanes(java.util.Collection):void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: android.opengl.GLES20.glClear(int):void
        // invoke: com.unity3d.services.ar.view.BackgroundRenderer.draw(com.google.ar.core.Frame):void
        // invoke: com.google.ar.core.exceptions.NotYetAvailableException.getMessage():java.lang.String
        // invoke: com.unity3d.services.ar.view.ARView.sendToWebView(com.unity3d.services.ar.AREvent, java.lang.Object[]):void
        // invoke: com.google.ar.core.exceptions.CameraNotAvailableException.getMessage():java.lang.String
        // invoke: com.unity3d.services.ar.view.ARView.sendToWebView(com.unity3d.services.ar.AREvent, java.lang.Object[]):void
    }
    public onPause():void {
        // registers=4, insnsUnits=52, instructions=25, tries=1
        // const-string: "Error pausing AR session: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.ar.view.ARView->_session:com.google.ar.core.Session
        // field-ref: com.unity3d.services.ar.view.ARView->_sessionRunning:boolean
        // field-ref: com.unity3d.services.ar.view.ARView->_sessionWasRunning:boolean
        // field-ref: com.unity3d.services.ar.view.ARView->_sessionRunning:boolean
        // field-ref: com.unity3d.services.ar.view.ARView->_displayRotationHelper:com.unity3d.services.ar.view.DisplayRotationHelper
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.onPause():void
        // invoke: com.google.ar.core.Session.pause():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.ar.view.DisplayRotationHelper.onPause():void
    }
    public onResume():void {
        // registers=4, insnsUnits=49, instructions=23, tries=1
        // const-string: "Error resuming AR session: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.ar.view.ARView->_session:com.google.ar.core.Session
        // field-ref: com.unity3d.services.ar.view.ARView->_sessionWasRunning:boolean
        // field-ref: com.unity3d.services.ar.view.ARView->_sessionRunning:boolean
        // field-ref: com.unity3d.services.ar.view.ARView->_displayRotationHelper:com.unity3d.services.ar.view.DisplayRotationHelper
        // invoke: com.unity3d.services.ar.view.GLSurfaceView.onResume():void
        // invoke: com.google.ar.core.Session.resume():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.ar.view.DisplayRotationHelper.onResume():void
    }
    public onSurfaceChanged(javax.microedition.khronos.opengles.GL10, int, int):void {
        // registers=6, insnsUnits=33, instructions=18, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ar.view.ARView->_displayRotationHelper:com.unity3d.services.ar.view.DisplayRotationHelper
        // field-ref: com.unity3d.services.ar.AREvent->AR_WINDOW_RESIZED:com.unity3d.services.ar.AREvent
        // invoke: android.opengl.GLES20.glViewport(int, int, int, int):void
        // invoke: com.unity3d.services.ar.view.DisplayRotationHelper.onSurfaceChanged(int, int):void
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.unity3d.services.ar.view.ARView.sendToWebView(com.unity3d.services.ar.AREvent, java.lang.Object[]):void
    }
    public onSurfaceCreated(javax.microedition.khronos.opengles.GL10, javax.microedition.khronos.egl.EGLConfig):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.unity3d.services.ar.view.ARView->_backgroundRenderer:com.unity3d.services.ar.view.BackgroundRenderer
        // invoke: android.opengl.GLES20.glClearColor(float, float, float, float):void
        // invoke: com.unity3d.services.ar.view.BackgroundRenderer.createOnGlThread():void
        // invoke: android.opengl.GLES20.glClear(int):void
    }
    public pauseSession():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.ar.view.ARView->_sessionRunning:boolean
        // field-ref: com.unity3d.services.ar.view.ARView->_session:com.google.ar.core.Session
        // invoke: com.google.ar.core.Session.pause():void
    }
    public removeAnchor(java.lang.String):void {
        // registers=4, insnsUnits=51, instructions=23, tries=0
        // const-string: "Anchor with identifier: "
        // const-string: " doesn't exist."
        // type-ref: com.google.ar.core.Anchor
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.ar.view.ARView->_anchors:java.util.Map
        // field-ref: com.unity3d.services.ar.view.ARView->_anchors:java.util.Map
        // field-ref: com.unity3d.services.ar.view.ARView->_anchors:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.ar.core.Anchor.detach():void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.warning(java.lang.String):void
    }
    public restartSession(org.json.JSONObject):void {
        // registers=5, insnsUnits=65, instructions=31, tries=1
        // const-string: "Error creating ARCore session"
        // const-string: "configuration"
        // type-ref: com.google.ar.core.Session
        // type-ref: com.unity3d.services.ar.view.ARView$1
        // field-ref: com.unity3d.services.ar.view.ARView->_session:com.google.ar.core.Session
        // field-ref: com.unity3d.services.ar.view.ARView->_session:com.google.ar.core.Session
        // field-ref: com.unity3d.services.ar.view.ARView->_shouldSendResize:boolean
        // field-ref: com.unity3d.services.ar.view.ARView->_session:com.google.ar.core.Session
        // field-ref: com.unity3d.services.ar.view.ARView->_session:com.google.ar.core.Session
        // field-ref: com.unity3d.services.ar.view.ARView->_session:com.google.ar.core.Session
        // field-ref: com.unity3d.services.ar.view.ARView->_sessionRunning:boolean
        // field-ref: com.unity3d.services.ar.view.ARView->_displayRotationHelper:com.unity3d.services.ar.view.DisplayRotationHelper
        // invoke: com.unity3d.services.ar.view.ARView.getContext():android.content.Context
        // invoke: com.google.ar.core.Session.<init>(android.content.Context):void
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.unity3d.services.ar.ARUtils.createConfiguration(org.json.JSONObject, com.google.ar.core.Session):com.google.ar.core.Config
        // invoke: com.google.ar.core.Session.configure(com.google.ar.core.Config):void
        // invoke: com.google.ar.core.Session.resume():void
        // invoke: com.unity3d.services.ar.view.DisplayRotationHelper.onResume():void
        // invoke: com.unity3d.services.ar.view.ARView$1.<init>(com.unity3d.services.ar.view.ARView):void
        // invoke: com.unity3d.services.ar.view.ARView.postDelayed(java.lang.Runnable, long):boolean
    }
    public setArFar(float):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.ARView->_arFar:float
    }
    public setArNear(float):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.ARView->_arNear:float
    }
    public setDrawNextCameraFrame():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ar.view.ARView.requestRender():void
    }
    public setShowCameraFrame(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ar.view.ARView->_showCameraFrame:boolean
    }
}
