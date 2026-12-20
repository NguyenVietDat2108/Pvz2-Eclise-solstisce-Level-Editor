package com.google.android.gms.common.internal.safeparcel;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class SafeParcelableSerializer {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static deserializeFromBytes(byte[], android.os.Parcelable$Creator):com.google.android.gms.common.internal.safeparcel.SafeParcelable {
        // registers=5, insnsUnits=25, instructions=12, tries=0
        // type-ref: com.google.android.gms.common.internal.safeparcel.SafeParcelable
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.unmarshall(byte[], int, int):void
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.recycle():void
    }
    public static deserializeFromIntentExtra(android.content.Intent, java.lang.String, android.os.Parcelable$Creator):com.google.android.gms.common.internal.safeparcel.SafeParcelable {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // invoke: android.content.Intent.getByteArrayExtra(java.lang.String):byte[]
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelableSerializer.deserializeFromBytes(byte[], android.os.Parcelable$Creator):com.google.android.gms.common.internal.safeparcel.SafeParcelable
    }
    public static deserializeFromString(java.lang.String, android.os.Parcelable$Creator):com.google.android.gms.common.internal.safeparcel.SafeParcelable {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.common.util.Base64Utils.decodeUrlSafe(java.lang.String):byte[]
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelableSerializer.deserializeFromBytes(byte[], android.os.Parcelable$Creator):com.google.android.gms.common.internal.safeparcel.SafeParcelable
    }
    public static deserializeIterableFromBundle(android.os.Bundle, java.lang.String, android.os.Parcelable$Creator):java.util.ArrayList {
        // registers=6, insnsUnits=43, instructions=23, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: byte[]
        // invoke: android.os.Bundle.getSerializable(java.lang.String):java.io.Serializable
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelableSerializer.deserializeFromBytes(byte[], android.os.Parcelable$Creator):com.google.android.gms.common.internal.safeparcel.SafeParcelable
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static deserializeIterableFromBundleSafe(android.os.Bundle, java.lang.String, android.os.Parcelable$Creator):java.util.ArrayList {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: android.os.Bundle.getByteArray(java.lang.String):byte[]
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelableSerializer.deserializeIterableFromBytes(byte[], android.os.Parcelable$Creator):java.util.ArrayList
    }
    public static deserializeIterableFromBytes(byte[], android.os.Parcelable$Creator):java.util.ArrayList {
        // registers=5, insnsUnits=33, instructions=17, tries=1
        // type-ref: java.util.ArrayList
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.unmarshall(byte[], int, int):void
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.os.Parcel.readTypedList(java.util.List, android.os.Parcelable$Creator):void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public static deserializeIterableFromIntentExtra(android.content.Intent, java.lang.String, android.os.Parcelable$Creator):java.util.ArrayList {
        // registers=6, insnsUnits=43, instructions=23, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: byte[]
        // invoke: android.content.Intent.getSerializableExtra(java.lang.String):java.io.Serializable
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelableSerializer.deserializeFromBytes(byte[], android.os.Parcelable$Creator):com.google.android.gms.common.internal.safeparcel.SafeParcelable
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static deserializeIterableFromIntentExtraSafe(android.content.Intent, java.lang.String, android.os.Parcelable$Creator):java.util.ArrayList {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: android.content.Intent.getByteArrayExtra(java.lang.String):byte[]
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelableSerializer.deserializeIterableFromBytes(byte[], android.os.Parcelable$Creator):java.util.ArrayList
    }
    public static serializeIterableToBundle(java.lang.Iterable, android.os.Bundle, java.lang.String):void {
        // registers=5, insnsUnits=33, instructions=16, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.common.internal.safeparcel.SafeParcelable
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelableSerializer.serializeToBytes(com.google.android.gms.common.internal.safeparcel.SafeParcelable):byte[]
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.os.Bundle.putSerializable(java.lang.String, java.io.Serializable):void
    }
    public static serializeIterableToBundleSafe(java.lang.Iterable, android.os.Bundle, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelableSerializer.zza(java.lang.Iterable):byte[]
        // invoke: android.os.Bundle.putByteArray(java.lang.String, byte[]):void
    }
    public static serializeIterableToIntentExtra(java.lang.Iterable, android.content.Intent, java.lang.String):void {
        // registers=5, insnsUnits=33, instructions=16, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.common.internal.safeparcel.SafeParcelable
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelableSerializer.serializeToBytes(com.google.android.gms.common.internal.safeparcel.SafeParcelable):byte[]
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.content.Intent.putExtra(java.lang.String, java.io.Serializable):android.content.Intent
    }
    public static serializeIterableToIntentExtraSafe(java.lang.Iterable, android.content.Intent, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelableSerializer.zza(java.lang.Iterable):byte[]
        // invoke: android.content.Intent.putExtra(java.lang.String, byte[]):android.content.Intent
    }
    public static serializeToBytes(com.google.android.gms.common.internal.safeparcel.SafeParcelable):byte[] {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelable.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.marshall():byte[]
        // invoke: android.os.Parcel.recycle():void
    }
    public static serializeToIntentExtra(com.google.android.gms.common.internal.safeparcel.SafeParcelable, android.content.Intent, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelableSerializer.serializeToBytes(com.google.android.gms.common.internal.safeparcel.SafeParcelable):byte[]
        // invoke: android.content.Intent.putExtra(java.lang.String, byte[]):android.content.Intent
    }
    public static serializeToString(com.google.android.gms.common.internal.safeparcel.SafeParcelable):java.lang.String {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelableSerializer.serializeToBytes(com.google.android.gms.common.internal.safeparcel.SafeParcelable):byte[]
        // invoke: com.google.android.gms.common.util.Base64Utils.encodeUrlSafe(byte[]):java.lang.String
    }
    private static zza(java.lang.Iterable):byte[] {
        // registers=2, insnsUnits=24, instructions=12, tries=1
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: com.google.android.gms.internal.common.zzu.zzl(java.lang.Iterable):com.google.android.gms.internal.common.zzu
        // invoke: android.os.Parcel.writeTypedList(java.util.List):void
        // invoke: android.os.Parcel.marshall():byte[]
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
}
