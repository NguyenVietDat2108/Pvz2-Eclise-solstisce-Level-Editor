package com.applovin.impl.sdk.utils;
// from classes.dex
public class c {
    private static com.applovin.impl.sdk.utils.c a;
    private static final java.lang.Object b;
    private final android.os.Bundle c;
    private final int d;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.applovin.impl.sdk.utils.c->b:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(android.content.Context):void {
        // registers=10, insnsUnits=135, instructions=78, tries=5
        // const-string: "AndroidManifest"
        // const-string: "Failed to get meta data."
        // const-string: "AndroidManifest.xml"
        // const-string: "application"
        // const-string: "networkSecurityConfig"
        // const-string: "Failed to parse AndroidManifest.xml."
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // field-ref: com.applovin.impl.sdk.utils.c->c:android.os.Bundle
        // field-ref: com.applovin.impl.sdk.utils.c->d:int
        // field-ref: com.applovin.impl.sdk.utils.c->d:int
        // field-ref: com.applovin.impl.sdk.utils.c->d:int
        // field-ref: com.applovin.impl.sdk.utils.c->c:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: android.content.Context.getAssets():android.content.res.AssetManager
        // invoke: android.content.res.AssetManager.openXmlResourceParser(java.lang.String):android.content.res.XmlResourceParser
        // invoke: android.content.res.XmlResourceParser.getEventType():int
        // invoke: android.content.res.XmlResourceParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.res.XmlResourceParser.getAttributeCount():int
        // invoke: android.content.res.XmlResourceParser.getAttributeName(int):java.lang.String
        // invoke: android.content.res.XmlResourceParser.getAttributeValue(int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.Integer.valueOf(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.res.XmlResourceParser.next():int
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static a(android.content.Context):com.applovin.impl.sdk.utils.c {
        // registers=3, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.applovin.impl.sdk.utils.c
        // field-ref: com.applovin.impl.sdk.utils.c->b:java.lang.Object
        // field-ref: com.applovin.impl.sdk.utils.c->a:com.applovin.impl.sdk.utils.c
        // field-ref: com.applovin.impl.sdk.utils.c->a:com.applovin.impl.sdk.utils.c
        // field-ref: com.applovin.impl.sdk.utils.c->a:com.applovin.impl.sdk.utils.c
        // invoke: com.applovin.impl.sdk.utils.c.<init>(android.content.Context):void
    }
    public a(java.lang.String, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.applovin.impl.sdk.utils.c->c:android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String, java.lang.String):java.lang.String
    }
    public a():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.applovin.impl.sdk.utils.c->d:int
    }
    public a(java.lang.String):boolean {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.applovin.impl.sdk.utils.c->c:android.os.Bundle
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
    }
    public a(java.lang.String, boolean):boolean {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.applovin.impl.sdk.utils.c->c:android.os.Bundle
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
    }
}
