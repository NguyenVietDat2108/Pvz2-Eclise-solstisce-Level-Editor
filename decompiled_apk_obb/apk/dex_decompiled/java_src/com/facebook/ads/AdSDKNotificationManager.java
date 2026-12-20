package com.facebook.ads;
// SourceFile: AdSDKNotificationManager.java from classes.dex
public class AdSDKNotificationManager {
    private static final java.util.List sNotificationListeners;

    static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.facebook.ads.AdSDKNotificationManager->sNotificationListeners:java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Collections.synchronizedList(java.util.List):java.util.List
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static addSDKNotificationListener(com.facebook.ads.AdSDKNotificationListener):void {
        // registers=2, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.facebook.ads.AdSDKNotificationManager->sNotificationListeners:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static getNotificationListeners():java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.AdSDKNotificationManager->sNotificationListeners:java.util.List
    }
    public static removeSDKNotificationListener(com.facebook.ads.AdSDKNotificationListener):void {
        // registers=2, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.facebook.ads.AdSDKNotificationManager->sNotificationListeners:java.util.List
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
}
