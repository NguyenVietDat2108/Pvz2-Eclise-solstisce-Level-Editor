package com.unity3d.services.ads.gmascar.bridges;
// SourceFile: MobileAdsBridge.java from classes2.dex
public class MobileAdsBridge extends com.unity3d.services.ads.gmascar.bridges.GenericBridge {
    private static final java.lang.String initializationStatusMethodName;
    private static final java.lang.String initializeMethodName;
    private static final java.lang.String versionStringMethodName;

    public <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge$1
        // invoke: com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge$1.<init>():void
        // invoke: com.unity3d.services.ads.gmascar.bridges.GenericBridge.<init>(java.util.Map):void
    }
    public getClassName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.ads.MobileAds"
    }
    public getInitializationStatus():java.lang.Object {
        // registers=4, insnsUnits=11, instructions=7, tries=0
        // const-string: "getInitializationStatus"
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge.callNonVoidMethod(java.lang.String, java.lang.Object, java.lang.Object[]):java.lang.Object
    }
    public getVersionString():java.lang.String {
        // registers=4, insnsUnits=20, instructions=12, tries=0
        // const-string: "getVersionString"
        // const-string: "0.0.0"
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge.callNonVoidMethod(java.lang.String, java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
    }
    public initialize(android.content.Context, java.lang.Object):void {
        // registers=5, insnsUnits=16, instructions=10, tries=0
        // const-string: "initialize"
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge.callVoidMethod(java.lang.String, java.lang.Object, java.lang.Object[]):void
    }
}
