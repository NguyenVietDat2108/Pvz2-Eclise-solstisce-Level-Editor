package com.google.firebase.crashlytics.internal.common;
// SourceFile: UserMetadata.java from classes2.dex
public class UserMetadata {
    static final int MAX_ATTRIBUTES;
    static final int MAX_ATTRIBUTE_SIZE;
    static final int MAX_INTERNAL_KEY_SIZE;
    private final com.google.firebase.crashlytics.internal.common.KeysMap customKeys;
    private final com.google.firebase.crashlytics.internal.common.KeysMap internalKeys;
    private java.lang.String userId;

    public <init>():void {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.KeysMap
        // type-ref: com.google.firebase.crashlytics.internal.common.KeysMap
        // field-ref: com.google.firebase.crashlytics.internal.common.UserMetadata->userId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.UserMetadata->customKeys:com.google.firebase.crashlytics.internal.common.KeysMap
        // field-ref: com.google.firebase.crashlytics.internal.common.UserMetadata->internalKeys:com.google.firebase.crashlytics.internal.common.KeysMap
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.common.KeysMap.<init>(int, int):void
        // invoke: com.google.firebase.crashlytics.internal.common.KeysMap.<init>(int, int):void
    }
    public getCustomKeys():java.util.Map {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.UserMetadata->customKeys:com.google.firebase.crashlytics.internal.common.KeysMap
        // invoke: com.google.firebase.crashlytics.internal.common.KeysMap.getKeys():java.util.Map
    }
    public getInternalKeys():java.util.Map {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.UserMetadata->internalKeys:com.google.firebase.crashlytics.internal.common.KeysMap
        // invoke: com.google.firebase.crashlytics.internal.common.KeysMap.getKeys():java.util.Map
    }
    public getUserId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.UserMetadata->userId:java.lang.String
    }
    public setCustomKey(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.UserMetadata->customKeys:com.google.firebase.crashlytics.internal.common.KeysMap
        // invoke: com.google.firebase.crashlytics.internal.common.KeysMap.setKey(java.lang.String, java.lang.String):void
    }
    public setCustomKeys(java.util.Map):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.UserMetadata->customKeys:com.google.firebase.crashlytics.internal.common.KeysMap
        // invoke: com.google.firebase.crashlytics.internal.common.KeysMap.setKeys(java.util.Map):void
    }
    public setInternalKey(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.UserMetadata->internalKeys:com.google.firebase.crashlytics.internal.common.KeysMap
        // invoke: com.google.firebase.crashlytics.internal.common.KeysMap.setKey(java.lang.String, java.lang.String):void
    }
    public setUserId(java.lang.String):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.UserMetadata->customKeys:com.google.firebase.crashlytics.internal.common.KeysMap
        // field-ref: com.google.firebase.crashlytics.internal.common.UserMetadata->userId:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.KeysMap.sanitizeAttribute(java.lang.String):java.lang.String
    }
}
