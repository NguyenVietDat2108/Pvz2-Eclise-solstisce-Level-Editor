package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public final class Constants$MessagePayloadKeys {
    public static final java.lang.String COLLAPSE_KEY;
    public static final java.lang.String DELIVERED_PRIORITY;
    public static final java.lang.String FROM;
    public static final java.lang.String MESSAGE_TYPE;
    public static final java.lang.String MSGID;
    public static final java.lang.String MSGID_SERVER;
    public static final java.lang.String ORIGINAL_PRIORITY;
    public static final java.lang.String PRIORITY_REDUCED_V19;
    public static final java.lang.String PRIORITY_V19;
    public static final java.lang.String RAW_DATA;
    public static final java.lang.String RESERVED_CLIENT_LIB_PREFIX;
    public static final java.lang.String RESERVED_PREFIX;
    public static final java.lang.String SENDER_ID;
    public static final java.lang.String SENT_TIME;
    public static final java.lang.String TO;
    public static final java.lang.String TTL;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static extractDeveloperDefinedPayload(android.os.Bundle):androidx.collection.ArrayMap {
        // registers=6, insnsUnits=80, instructions=40, tries=0
        // const-string: "google."
        // const-string: "gcm."
        // const-string: "from"
        // const-string: "message_type"
        // const-string: "collapse_key"
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
