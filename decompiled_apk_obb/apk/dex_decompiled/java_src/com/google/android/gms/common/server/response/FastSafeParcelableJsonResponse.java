package com.google.android.gms.common.server.response;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class FastSafeParcelableJsonResponse extends com.google.android.gms.common.server.response.FastJsonResponse implements com.google.android.gms.common.internal.safeparcel.SafeParcelable {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.<init>():void
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=80, instructions=44, tries=0
        // type-ref: com.google.android.gms.common.server.response.FastJsonResponse
        // type-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.isInstance(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.server.response.FastSafeParcelableJsonResponse.getFieldMappings():java.util.Map
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.getFieldValue(com.google.android.gms.common.server.response.FastJsonResponse$Field):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.getFieldValue(com.google.android.gms.common.server.response.FastJsonResponse$Field):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean
    }
    public getValueObject(java.lang.String):java.lang.Object {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public hashCode():int {
        // registers=5, insnsUnits=48, instructions=26, tries=0
        // type-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: com.google.android.gms.common.server.response.FastSafeParcelableJsonResponse.getFieldMappings():java.util.Map
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.isFieldSet(com.google.android.gms.common.server.response.FastJsonResponse$Field):boolean
        // invoke: com.google.android.gms.common.server.response.FastJsonResponse.getFieldValue(com.google.android.gms.common.server.response.FastJsonResponse$Field):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.hashCode():int
    }
    public isPrimitiveFieldSet(java.lang.String):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public toByteArray():byte[] {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: com.google.android.gms.common.server.response.FastSafeParcelableJsonResponse.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.marshall():byte[]
        // invoke: android.os.Parcel.recycle():void
    }
}
