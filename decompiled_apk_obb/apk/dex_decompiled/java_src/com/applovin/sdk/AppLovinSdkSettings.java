package com.applovin.sdk;
// from classes.dex
public class AppLovinSdkSettings {
    private boolean a;
    private boolean b;
    private boolean c;
    private boolean d;
    private java.util.List e;
    private java.util.List f;
    private final java.util.Map localSettings;
    private final java.util.Map metaData;

    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.sdk.AppLovinSdkSettings.<init>(android.content.Context):void
    }
    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=41, instructions=20, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->localSettings:java.util.Map
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->metaData:java.util.Map
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->e:java.util.List
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->f:java.util.List
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->a:boolean
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->c:boolean
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->d:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: com.applovin.impl.sdk.utils.Utils.isVerboseLoggingEnabled(android.content.Context):boolean
    }
    public getInitializationAdUnitIds():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->f:java.util.List
    }
    public getTestDeviceAdvertisingIds():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->e:java.util.List
    }
    public isCreativeDebuggerEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->c:boolean
    }
    public isExceptionHandlerEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->d:boolean
    }
    public isMuted():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->b:boolean
    }
    public isVerboseLoggingEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->a:boolean
    }
    public setCreativeDebuggerEnabled(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->c:boolean
    }
    public setExceptionHandlerEnabled(boolean):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->d:boolean
    }
    public setInitializationAdUnitIds(java.util.List):void {
        // registers=6, insnsUnits=89, instructions=43, tries=0
        // const-string: "Unable to set initialization ad unit id ("
        // const-string: ") - please make sure it is in the format of XXXXXXXXXXXXXXXX"
        // const-string: "AppLovinSdkSettings"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->f:java.util.List
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->f:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public setMuted(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->b:boolean
    }
    public setTestDeviceAdvertisingIds(java.util.List):void {
        // registers=6, insnsUnits=79, instructions=38, tries=0
        // const-string: "Unable to set test device advertising id ("
        // const-string: ") - please make sure it is in the format of xxxxxxxx-xxxx-xxxx-xxxx-xxxxxxxxxxxx"
        // const-string: "AppLovinSdkSettings"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->e:java.util.List
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->e:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.length():int
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public setVerboseLogging(boolean):void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // const-string: "AppLovinSdkSettings"
        // const-string: "Ignoring setting of verbose logging - it is configured from Android manifest already or AppLovinSdkSettings was initialized without a context."
        // const-string: "Attempted to programmatically set verbose logging flag to value different from value configured in Android Manifest."
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->a:boolean
        // invoke: com.applovin.impl.sdk.utils.Utils.isVerboseLoggingConfigured():boolean
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.Utils.isVerboseLoggingEnabled(android.content.Context):boolean
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=83, instructions=35, tries=0
        // const-string: "AppLovinSdkSettings{isVerboseLoggingEnabled="
        // const-string: ", muted="
        // const-string: ", testDeviceAdvertisingIds="
        // const-string: ", initializationAdUnitIds="
        // const-string: ", creativeDebuggerEnabled="
        // const-string: ", exceptionHandlerEnabled="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->a:boolean
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->b:boolean
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->e:java.util.List
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->f:java.util.List
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->c:boolean
        // field-ref: com.applovin.sdk.AppLovinSdkSettings->d:boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
