package com.unity3d.services.ads.api;
// SourceFile: AdUnit.java from classes2.dex
public class AdUnit {
    private static com.unity3d.services.ads.adunit.AdUnitActivity _adUnitActivity;
    private static int _currentActivityId;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static access$000(org.json.JSONArray):java.lang.String[] {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.api.AdUnit.getViewList(org.json.JSONArray):java.lang.String[]
    }
    public static clearMotionEventCapture(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=50, instructions=25, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->LAYOUT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->ADUNIT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getLayout():com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getLayout():com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // invoke: com.unity3d.services.ads.adunit.AdUnitRelativeLayout.clearCapture():void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static close(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->ADUNIT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.finish():void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static endMotionEventCapture(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=50, instructions=25, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->LAYOUT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->ADUNIT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getLayout():com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getLayout():com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // invoke: com.unity3d.services.ads.adunit.AdUnitRelativeLayout.endCapture():void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.api.AdUnit->_adUnitActivity:com.unity3d.services.ads.adunit.AdUnitActivity
    }
    public static getCurrentAdUnitActivityId():int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.api.AdUnit->_currentActivityId:int
    }
    public static getCurrentMotionEventCount(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=58, instructions=30, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->LAYOUT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->ADUNIT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getLayout():com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getLayout():com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // invoke: com.unity3d.services.ads.adunit.AdUnitRelativeLayout.getCurrentEventCount():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    private static getKeyEventList(org.json.JSONArray):java.util.ArrayList {
        // registers=5, insnsUnits=43, instructions=22, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: org.json.JSONArray.length():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: org.json.JSONArray.getInt(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.Integer.intValue():int
    }
    public static getMotionEventCount(org.json.JSONArray, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=7, insnsUnits=158, instructions=81, tries=2
        // const-string: "Error retrieving int from eventTypes"
        // const-string: "Error building response JSON"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Object[]
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->MAX_MOTION_EVENT_COUNT_REACHED:com.unity3d.services.ads.adunit.AdUnitError
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->LAYOUT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->ADUNIT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getInt(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getLayout():com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getLayout():com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // invoke: com.unity3d.services.ads.adunit.AdUnitRelativeLayout.getCurrentEventCount():int
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getLayout():com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // invoke: com.unity3d.services.ads.adunit.AdUnitRelativeLayout.getMaxEventCount():int
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getLayout():com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // invoke: com.unity3d.services.ads.adunit.AdUnitRelativeLayout.getEventCount(java.util.ArrayList):android.util.SparseIntArray
        // invoke: org.json.JSONObject.<init>():void
        // invoke: android.util.SparseIntArray.size():int
        // invoke: android.util.SparseIntArray.keyAt(int):int
        // invoke: android.util.SparseIntArray.get(int):int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getMotionEventData(org.json.JSONObject, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=16, insnsUnits=361, instructions=178, tries=4
        // const-string: "Couldn't fetch keyIndices"
        // const-string: "Couldn't add value to requested infos"
        // const-string: "action"
        // const-string: "isObscured"
        // const-string: "toolType"
        // const-string: "source"
        // const-string: "deviceId"
        // const-string: "x"
        // const-string: "y"
        // const-string: "eventTime"
        // const-string: "pressure"
        // const-string: "size"
        // const-string: "Couldn't construct event info"
        // const-string: "Couldn't construct info object"
        // type-ref: android.util.SparseArray
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Object[]
        // type-ref: org.json.JSONObject
        // type-ref: android.util.SparseArray
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->MAX_MOTION_EVENT_COUNT_REACHED:com.unity3d.services.ads.adunit.AdUnitError
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->LAYOUT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->ADUNIT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: android.util.SparseArray.<init>():void
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: org.json.JSONObject.getJSONArray(java.lang.String):org.json.JSONArray
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: org.json.JSONArray.length():int
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: org.json.JSONArray.getInt(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getLayout():com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getLayout():com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // invoke: com.unity3d.services.ads.adunit.AdUnitRelativeLayout.getCurrentEventCount():int
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getLayout():com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // invoke: com.unity3d.services.ads.adunit.AdUnitRelativeLayout.getMaxEventCount():int
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getLayout():com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // invoke: com.unity3d.services.ads.adunit.AdUnitRelativeLayout.getEvents(android.util.SparseArray):android.util.SparseArray
        // invoke: org.json.JSONObject.<init>():void
        // invoke: android.util.SparseArray.size():int
        // invoke: android.util.SparseArray.keyAt(int):int
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: org.json.JSONObject.<init>():void
        // invoke: android.util.SparseArray.size():int
        // invoke: org.json.JSONObject.<init>():void
        // invoke: android.util.SparseArray.keyAt(int):int
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: com.unity3d.services.ads.adunit.AdUnitMotionEvent.getAction():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.unity3d.services.ads.adunit.AdUnitMotionEvent.isObscured():boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: com.unity3d.services.ads.adunit.AdUnitMotionEvent.getToolType():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.unity3d.services.ads.adunit.AdUnitMotionEvent.getSource():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.unity3d.services.ads.adunit.AdUnitMotionEvent.getDeviceId():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.unity3d.services.ads.adunit.AdUnitMotionEvent.getX():float
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: com.unity3d.services.ads.adunit.AdUnitMotionEvent.getY():float
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: com.unity3d.services.ads.adunit.AdUnitMotionEvent.getEventTime():long
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: com.unity3d.services.ads.adunit.AdUnitMotionEvent.getPressure():float
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: com.unity3d.services.ads.adunit.AdUnitMotionEvent.getSize():float
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getOrientation(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=36, instructions=19, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->ADUNIT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getRequestedOrientation():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getSafeAreaInsets(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=11, insnsUnits=251, instructions=125, tries=1
        // const-string: "getDisplayCutout"
        // const-string: "getSafeInsetTop"
        // const-string: "getSafeInsetRight"
        // const-string: "getSafeInsetBottom"
        // const-string: "getSafeInsetLeft"
        // const-string: "top"
        // const-string: "right"
        // const-string: "bottom"
        // const-string: "left"
        // const-string: "JSON error while constructing display cutout object"
        // const-string: "Error while calling displayCutout getter"
        // const-string: "Method getDisplayCutout not found"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->NO_DISPLAY_CUTOUT_AVAILABLE:com.unity3d.services.ads.adunit.AdUnitError
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->DISPLAY_CUTOUT_JSON_ERROR:com.unity3d.services.ads.adunit.AdUnitError
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->DISPLAY_CUTOUT_INVOKE_FAILED:com.unity3d.services.ads.adunit.AdUnitError
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->DISPLAY_CUTOUT_METHOD_NOT_AVAILABLE:com.unity3d.services.ads.adunit.AdUnitError
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->NO_DISPLAY_CUTOUT_AVAILABLE:com.unity3d.services.ads.adunit.AdUnitError
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->API_LEVEL_ERROR:com.unity3d.services.ads.adunit.AdUnitError
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->ADUNIT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getLayout():com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getLayout():com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // invoke: com.unity3d.services.ads.adunit.AdUnitRelativeLayout.getRootWindowInsets():android.view.WindowInsets
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getViewFrame(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=83, instructions=44, tries=0
        // const-string: "x"
        // const-string: "y"
        // const-string: "width"
        // const-string: "height"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->UNKNOWN_VIEW:com.unity3d.services.ads.adunit.AdUnitError
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->ADUNIT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getViewFrame(java.lang.String):java.util.Map
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getViewFrame(java.lang.String):java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    private static getViewList(org.json.JSONArray):java.lang.String[] {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // type-ref: java.lang.String[]
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getString(int):java.lang.String
    }
    public static getViews(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=41, instructions=21, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->ADUNIT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getViews():java.lang.String[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: org.json.JSONArray.<init>(java.util.Collection):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static open(java.lang.Integer, org.json.JSONArray, java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.api.AdUnit.open(java.lang.Integer, org.json.JSONArray, java.lang.Integer, org.json.JSONArray, com.unity3d.services.core.webview.bridge.WebViewCallback):void
    }
    public static open(java.lang.Integer, org.json.JSONArray, java.lang.Integer, org.json.JSONArray, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=13, insnsUnits=19, instructions=13, tries=0
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.api.AdUnit.open(java.lang.Integer, org.json.JSONArray, java.lang.Integer, org.json.JSONArray, java.lang.Integer, java.lang.Boolean, com.unity3d.services.core.webview.bridge.WebViewCallback):void
    }
    public static open(java.lang.Integer, org.json.JSONArray, java.lang.Integer, org.json.JSONArray, java.lang.Integer, java.lang.Boolean, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=16, insnsUnits=16, instructions=12, tries=0
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.api.AdUnit.open(java.lang.Integer, org.json.JSONArray, java.lang.Integer, org.json.JSONArray, java.lang.Integer, java.lang.Boolean, java.lang.Boolean, com.unity3d.services.core.webview.bridge.WebViewCallback):void
    }
    public static open(java.lang.Integer, org.json.JSONArray, java.lang.Integer, org.json.JSONArray, java.lang.Integer, java.lang.Boolean, java.lang.Boolean, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=18, insnsUnits=19, instructions=13, tries=0
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.ads.api.AdUnit.open(java.lang.Integer, org.json.JSONArray, java.lang.Integer, org.json.JSONArray, java.lang.Integer, java.lang.Boolean, java.lang.Boolean, java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void
    }
    public static open(java.lang.Integer, org.json.JSONArray, java.lang.Integer, org.json.JSONArray, java.lang.Integer, java.lang.Boolean, java.lang.Boolean, java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=14, insnsUnits=291, instructions=138, tries=3
        // const-string: "Error parsing views from viewList"
        // const-string: "Unity Ads opening new transparent ad unit activity, hardware acceleration disabled"
        // const-string: "Unity Ads opening new hardware accelerated ad unit activity"
        // const-string: "Unity Ads opening new hardware accelerated transparent ad unit activity"
        // const-string: "Unity Ads opening new ad unit activity, hardware acceleration disabled"
        // const-string: "activityId"
        // const-string: "views"
        // const-string: "keyEvents"
        // const-string: "systemUiVisibility"
        // const-string: "orientation"
        // const-string: "displayCutoutMode"
        // const-string: "Opened AdUnitActivity with: "
        // const-string: "Could not set activityId for intent"
        // const-string: "Activity ID is NULL"
        // const-string: "Activity ID NULL"
        // type-ref: android.content.Intent
        // type-ref: com.unity3d.services.ads.adunit.AdUnitTransparentSoftwareActivity
        // type-ref: android.content.Intent
        // type-ref: com.unity3d.services.ads.adunit.AdUnitActivity
        // type-ref: android.content.Intent
        // type-ref: com.unity3d.services.ads.adunit.AdUnitTransparentActivity
        // type-ref: android.content.Intent
        // type-ref: com.unity3d.services.ads.adunit.AdUnitSoftwareActivity
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->CORRUPTED_KEYEVENTLIST:com.unity3d.services.ads.adunit.AdUnitError
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->CORRUPTED_VIEWLIST:com.unity3d.services.ads.adunit.AdUnitError
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->ACTIVITY_ID:com.unity3d.services.ads.adunit.AdUnitError
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->ACTIVITY_ID:com.unity3d.services.ads.adunit.AdUnitError
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getActivity():android.app.Activity
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getActivity():android.app.Activity
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getActivity():android.app.Activity
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getActivity():android.app.Activity
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.ads.api.AdUnit.setCurrentAdUnitActivityId(int):void
        // invoke: com.unity3d.services.ads.api.AdUnit.getViewList(org.json.JSONArray):java.lang.String[]
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String[]):android.content.Intent
        // invoke: com.unity3d.services.ads.api.AdUnit.getKeyEventList(org.json.JSONArray):java.util.ArrayList
        // invoke: android.content.Intent.putExtra(java.lang.String, java.io.Serializable):android.content.Intent
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: android.content.Intent.putExtra(java.lang.String, java.io.Serializable):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.io.Serializable):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.io.Serializable):android.content.Intent
        // invoke: com.unity3d.services.core.properties.ClientProperties.getActivity():android.app.Activity
        // invoke: android.app.Activity.startActivity(android.content.Intent):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONArray.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setAdUnitActivity(com.unity3d.services.ads.adunit.AdUnitActivity):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.api.AdUnit->_adUnitActivity:com.unity3d.services.ads.adunit.AdUnitActivity
    }
    public static setCurrentAdUnitActivityId(int):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.api.AdUnit->_currentActivityId:int
    }
    public static setKeepScreenOn(java.lang.Boolean, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.unity3d.services.ads.api.AdUnit$3
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->ADUNIT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // invoke: com.unity3d.services.ads.api.AdUnit$3.<init>(java.lang.Boolean):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setKeyEventList(org.json.JSONArray, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=7, insnsUnits=58, instructions=30, tries=1
        // const-string: "Error parsing views from viewList"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->CORRUPTED_KEYEVENTLIST:com.unity3d.services.ads.adunit.AdUnitError
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->ADUNIT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.api.AdUnit.getKeyEventList(org.json.JSONArray):java.util.ArrayList
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.setKeyEventList(java.util.ArrayList):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setLayoutInDisplayCutoutMode(java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // type-ref: com.unity3d.services.ads.api.AdUnit$6
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->ADUNIT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // invoke: com.unity3d.services.ads.api.AdUnit$6.<init>(java.lang.Integer):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setOrientation(java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // type-ref: com.unity3d.services.ads.api.AdUnit$2
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->ADUNIT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // invoke: com.unity3d.services.ads.api.AdUnit$2.<init>(java.lang.Integer):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setSystemUiVisibility(java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // type-ref: com.unity3d.services.ads.api.AdUnit$4
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->ADUNIT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // invoke: com.unity3d.services.ads.api.AdUnit$4.<init>(java.lang.Integer):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setViewFrame(java.lang.String, java.lang.Integer, java.lang.Integer, java.lang.Integer, java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=13, insnsUnits=35, instructions=20, tries=0
        // type-ref: com.unity3d.services.ads.api.AdUnit$5
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->ADUNIT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // invoke: com.unity3d.services.ads.api.AdUnit$5.<init>(java.lang.String, java.lang.Integer, java.lang.Integer, java.lang.Integer, java.lang.Integer):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setViews(org.json.JSONArray, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=6, insnsUnits=49, instructions=25, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: com.unity3d.services.ads.api.AdUnit$1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->CORRUPTED_VIEWLIST:com.unity3d.services.ads.adunit.AdUnitError
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->ADUNIT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // invoke: com.unity3d.services.ads.api.AdUnit.getViewList(org.json.JSONArray):java.lang.String[]
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.ads.api.AdUnit$1.<init>(org.json.JSONArray):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static startMotionEventCapture(java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=54, instructions=27, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->LAYOUT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->ADUNIT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getLayout():com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getLayout():com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.ads.adunit.AdUnitRelativeLayout.startCapture(int):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
}
