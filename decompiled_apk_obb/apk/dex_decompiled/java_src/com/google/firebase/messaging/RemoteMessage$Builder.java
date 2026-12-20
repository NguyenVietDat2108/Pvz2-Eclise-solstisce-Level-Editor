package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public class RemoteMessage$Builder {
    private final android.os.Bundle bundle;
    private final java.util.Map data;

    public <init>(java.lang.String):void {
        // registers=5, insnsUnits=57, instructions=27, tries=0
        // const-string: "Invalid to: "
        // const-string: "google.to"
        // type-ref: android.os.Bundle
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.String
        // field-ref: com.google.firebase.messaging.RemoteMessage$Builder->bundle:android.os.Bundle
        // field-ref: com.google.firebase.messaging.RemoteMessage$Builder->data:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public addData(java.lang.String, java.lang.String):com.google.firebase.messaging.RemoteMessage$Builder {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Builder->data:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public build():com.google.firebase.messaging.RemoteMessage {
        // registers=5, insnsUnits=61, instructions=29, tries=0
        // const-string: "from"
        // type-ref: android.os.Bundle
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.google.firebase.messaging.RemoteMessage
        // field-ref: com.google.firebase.messaging.RemoteMessage$Builder->data:java.util.Map
        // field-ref: com.google.firebase.messaging.RemoteMessage$Builder->bundle:android.os.Bundle
        // field-ref: com.google.firebase.messaging.RemoteMessage$Builder->bundle:android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putAll(android.os.Bundle):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: com.google.firebase.messaging.RemoteMessage.<init>(android.os.Bundle):void
    }
    public clearData():com.google.firebase.messaging.RemoteMessage$Builder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Builder->data:java.util.Map
        // invoke: java.util.Map.clear():void
    }
    public setCollapseKey(java.lang.String):com.google.firebase.messaging.RemoteMessage$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "collapse_key"
        // field-ref: com.google.firebase.messaging.RemoteMessage$Builder->bundle:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setData(java.util.Map):com.google.firebase.messaging.RemoteMessage$Builder {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Builder->data:java.util.Map
        // field-ref: com.google.firebase.messaging.RemoteMessage$Builder->data:java.util.Map
        // invoke: java.util.Map.clear():void
        // invoke: java.util.Map.putAll(java.util.Map):void
    }
    public setMessageId(java.lang.String):com.google.firebase.messaging.RemoteMessage$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "google.message_id"
        // field-ref: com.google.firebase.messaging.RemoteMessage$Builder->bundle:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setMessageType(java.lang.String):com.google.firebase.messaging.RemoteMessage$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "message_type"
        // field-ref: com.google.firebase.messaging.RemoteMessage$Builder->bundle:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setRawData(byte[]):com.google.firebase.messaging.RemoteMessage$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "rawData"
        // field-ref: com.google.firebase.messaging.RemoteMessage$Builder->bundle:android.os.Bundle
        // invoke: android.os.Bundle.putByteArray(java.lang.String, byte[]):void
    }
    public setTtl(int):com.google.firebase.messaging.RemoteMessage$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "google.ttl"
        // field-ref: com.google.firebase.messaging.RemoteMessage$Builder->bundle:android.os.Bundle
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
}
