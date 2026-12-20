package com.unity3d.services.ar.api;
// SourceFile: AR.java from classes2.dex
public class AR {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static addAnchor(java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=34, instructions=17, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ar.ARError->ARVIEW_NULL:com.unity3d.services.ar.ARError
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ar.api.AR.getARView():com.unity3d.services.ar.view.ARView
        // invoke: com.unity3d.services.ar.api.AR.getARView():com.unity3d.services.ar.view.ARView
        // invoke: com.unity3d.services.ar.view.ARView.addAnchor(java.lang.String, java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static advanceFrame(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ar.ARError->ARVIEW_NULL:com.unity3d.services.ar.ARError
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ar.api.AR.getARView():com.unity3d.services.ar.view.ARView
        // invoke: com.unity3d.services.ar.api.AR.getARView():com.unity3d.services.ar.view.ARView
        // invoke: com.unity3d.services.ar.view.ARView.setDrawNextCameraFrame():void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    private static getARView():com.unity3d.services.ar.view.ARView {
        // registers=2, insnsUnits=23, instructions=13, tries=0
        // const-string: "arview"
        // type-ref: com.unity3d.services.ar.view.ARView
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getViewHandler(java.lang.String):com.unity3d.services.ads.adunit.IAdUnitViewHandler
        // invoke: com.unity3d.services.ads.adunit.IAdUnitViewHandler.getView():android.view.View
    }
    public static getAndroidConfigEnums(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=28, instructions=15, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ar.ARError->AR_NOT_SUPPORTED:com.unity3d.services.ar.ARError
        // invoke: com.unity3d.services.ar.ARCheck.isFrameworkPresent():boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.ar.ARUtils.getConfigEnums():org.json.JSONObject
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getSupportedVideoFormats(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.Object[]
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.toString():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static hideCameraFeed(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ar.ARError->ARVIEW_NULL:com.unity3d.services.ar.ARError
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ar.api.AR.getARView():com.unity3d.services.ar.view.ARView
        // invoke: com.unity3d.services.ar.api.AR.getARView():com.unity3d.services.ar.view.ARView
        // invoke: com.unity3d.services.ar.view.ARView.setShowCameraFrame(boolean):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static isARSupported(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=6, insnsUnits=64, instructions=37, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.ar.ARCheck.isFrameworkPresent():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.ar.ARUtils.isSupported(android.content.Context):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static removeAnchor(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=34, instructions=17, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ar.ARError->ARVIEW_NULL:com.unity3d.services.ar.ARError
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ar.api.AR.getARView():com.unity3d.services.ar.view.ARView
        // invoke: com.unity3d.services.ar.api.AR.getARView():com.unity3d.services.ar.view.ARView
        // invoke: com.unity3d.services.ar.view.ARView.removeAnchor(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static restartSession(org.json.JSONObject, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=42, instructions=21, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ar.ARError->ARCONFIG_INVALID:com.unity3d.services.ar.ARError
        // field-ref: com.unity3d.services.ar.ARError->ARVIEW_NULL:com.unity3d.services.ar.ARError
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ar.api.AR.getARView():com.unity3d.services.ar.view.ARView
        // invoke: com.unity3d.services.ar.api.AR.getARView():com.unity3d.services.ar.view.ARView
        // invoke: com.unity3d.services.ar.view.ARView.restartSession(org.json.JSONObject):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setDepthFar(java.lang.Double, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=48, instructions=24, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ar.ARError->INVALID_VALUE:com.unity3d.services.ar.ARError
        // field-ref: com.unity3d.services.ar.ARError->ARVIEW_NULL:com.unity3d.services.ar.ARError
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ar.api.AR.getARView():com.unity3d.services.ar.view.ARView
        // invoke: com.unity3d.services.ar.api.AR.getARView():com.unity3d.services.ar.view.ARView
        // invoke: java.lang.Double.floatValue():float
        // invoke: com.unity3d.services.ar.view.ARView.setArFar(float):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setDepthNear(java.lang.Double, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=48, instructions=24, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ar.ARError->INVALID_VALUE:com.unity3d.services.ar.ARError
        // field-ref: com.unity3d.services.ar.ARError->ARVIEW_NULL:com.unity3d.services.ar.ARError
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ar.api.AR.getARView():com.unity3d.services.ar.view.ARView
        // invoke: com.unity3d.services.ar.api.AR.getARView():com.unity3d.services.ar.view.ARView
        // invoke: java.lang.Double.floatValue():float
        // invoke: com.unity3d.services.ar.view.ARView.setArNear(float):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setViewRenderMode(java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=46, instructions=23, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ar.ARError->INVALID_VALUE:com.unity3d.services.ar.ARError
        // field-ref: com.unity3d.services.ar.ARError->ARVIEW_NULL:com.unity3d.services.ar.ARError
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ar.api.AR.getARView():com.unity3d.services.ar.view.ARView
        // invoke: com.unity3d.services.ar.api.AR.getARView():com.unity3d.services.ar.view.ARView
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.ar.view.ARView.setRenderMode(int):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static showCameraFeed(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ar.ARError->ARVIEW_NULL:com.unity3d.services.ar.ARError
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ar.api.AR.getARView():com.unity3d.services.ar.view.ARView
        // invoke: com.unity3d.services.ar.api.AR.getARView():com.unity3d.services.ar.view.ARView
        // invoke: com.unity3d.services.ar.view.ARView.setShowCameraFrame(boolean):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static swapBuffers(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ar.ARError->ARVIEW_NULL:com.unity3d.services.ar.ARError
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.ar.api.AR.getARView():com.unity3d.services.ar.view.ARView
        // invoke: com.unity3d.services.ar.api.AR.getARView():com.unity3d.services.ar.view.ARView
        // invoke: com.unity3d.services.ar.view.ARView.swapBuffers():void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
}
