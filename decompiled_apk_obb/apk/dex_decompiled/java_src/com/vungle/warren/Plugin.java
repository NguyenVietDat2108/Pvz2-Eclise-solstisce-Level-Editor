package com.vungle.warren;
// SourceFile: Plugin.java from classes2.dex
public class Plugin {
    private static final java.lang.String TAG;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static addWrapperInfo(com.vungle.warren.VungleApiClient$WrapperFramework, java.lang.String):void {
        // registers=4, insnsUnits=100, instructions=45, tries=0
        // const-string: ";"
        // const-string: "/"
        // const-string: "Wrapper framework version is empty"
        // const-string: "Wrapper is null or is not none"
        // const-string: "VUNGLE WARNING: SDK already initialized, you should've set wrapper info before"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.VungleApiClient$WrapperFramework->none:com.vungle.warren.VungleApiClient$WrapperFramework
        // field-ref: com.vungle.warren.VungleApiClient->WRAPPER_FRAMEWORK_SELECTED:com.vungle.warren.VungleApiClient$WrapperFramework
        // field-ref: com.vungle.warren.Plugin->TAG:java.lang.String
        // field-ref: com.vungle.warren.Plugin->TAG:java.lang.String
        // field-ref: com.vungle.warren.Plugin->TAG:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.vungle.warren.VungleApiClient.getHeaderUa():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleApiClient.setHeaderUa(java.lang.String):void
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.vungle.warren.VungleApiClient.getHeaderUa():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleApiClient.setHeaderUa(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.Vungle.isInitialized():boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
}
