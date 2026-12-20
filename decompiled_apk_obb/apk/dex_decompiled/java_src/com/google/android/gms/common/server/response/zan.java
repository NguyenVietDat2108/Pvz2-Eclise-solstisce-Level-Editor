package com.google.android.gms.common.server.response;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zan extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final int zaa;
    private final java.util.HashMap zab;
    private final java.lang.String zac;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.server.response.zao
        // field-ref: com.google.android.gms.common.server.response.zan->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.server.response.zao.<init>():void
    }
    <init>(int, java.util.ArrayList, java.lang.String):void {
        // registers=14, insnsUnits=84, instructions=42, tries=0
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.gms.common.server.response.zal
        // type-ref: java.util.HashMap
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.common.server.response.zam
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.server.response.zan->zaa:int
        // field-ref: com.google.android.gms.common.server.response.zal->zab:java.lang.String
        // field-ref: com.google.android.gms.common.server.response.zal->zac:java.util.ArrayList
        // field-ref: com.google.android.gms.common.server.response.zal->zac:java.util.ArrayList
        // field-ref: com.google.android.gms.common.server.response.zam->zab:java.lang.String
        // field-ref: com.google.android.gms.common.server.response.zam->zac:com.google.android.gms.common.server.response.FastJsonResponse$Field
        // field-ref: com.google.android.gms.common.server.response.zan->zab:java.util.HashMap
        // field-ref: com.google.android.gms.common.server.response.zan->zac:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.zan.zaa():void
    }
    public <init>(java.lang.Class):void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.server.response.zan->zaa:int
        // field-ref: com.google.android.gms.common.server.response.zan->zab:java.util.HashMap
        // field-ref: com.google.android.gms.common.server.response.zan->zac:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public final toString():java.lang.String {
        // registers=7, insnsUnits=89, instructions=42, tries=0
        // const-string: ":\n"
        // const-string: "  "
        // const-string: ": "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.util.Map
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.server.response.zan->zab:java.util.HashMap
        // field-ref: com.google.android.gms.common.server.response.zan->zab:java.util.HashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.HashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=8, insnsUnits=69, instructions=34, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.common.server.response.zal
        // type-ref: java.util.Map
        // field-ref: com.google.android.gms.common.server.response.zan->zaa:int
        // field-ref: com.google.android.gms.common.server.response.zan->zab:java.util.HashMap
        // field-ref: com.google.android.gms.common.server.response.zan->zab:java.util.HashMap
        // field-ref: com.google.android.gms.common.server.response.zan->zac:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.zal.<init>(java.lang.String, java.util.Map):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zaa():void {
        // registers=5, insnsUnits=61, instructions=31, tries=0
        // type-ref: java.lang.String
        // type-ref: java.util.Map
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field
        // field-ref: com.google.android.gms.common.server.response.zan->zab:java.util.HashMap
        // field-ref: com.google.android.gms.common.server.response.zan->zab:java.util.HashMap
        // invoke: java.util.HashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zad(com.google.android.gms.common.server.response.zan):void
    }
    public final zab():void {
        // registers=8, insnsUnits=76, instructions=38, tries=0
        // type-ref: java.lang.String
        // type-ref: java.util.Map
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field
        // field-ref: com.google.android.gms.common.server.response.zan->zab:java.util.HashMap
        // field-ref: com.google.android.gms.common.server.response.zan->zab:java.util.HashMap
        // field-ref: com.google.android.gms.common.server.response.zan->zab:java.util.HashMap
        // invoke: java.util.HashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse$Field.zaa():com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zac(java.lang.Class, java.util.Map):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.server.response.zan->zab:java.util.HashMap
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zad(java.lang.String):java.util.Map {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.Map
        // field-ref: com.google.android.gms.common.server.response.zan->zab:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    public final zae(java.lang.Class):boolean {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.server.response.zan->zab:java.util.HashMap
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
    }
    public final zaf():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.server.response.zan->zac:java.lang.String
    }
}
