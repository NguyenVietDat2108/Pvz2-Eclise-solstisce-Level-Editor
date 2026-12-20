package com.google.android.gms.drive.metadata;
// from classes.dex
public class CustomPropertyKey extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public static final int PRIVATE;
    public static final int PUBLIC;
    private static final java.util.regex.Pattern zzja;
    private final int visibility;
    private final java.lang.String zziz;

    static <clinit>():void {
        // registers=1, insnsUnits=16, instructions=8, tries=0
        // const-string: "[\\w.!@$%^&*()/-]+"
        // type-ref: com.google.android.gms.drive.metadata.zzc
        // field-ref: com.google.android.gms.drive.metadata.CustomPropertyKey->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.drive.metadata.CustomPropertyKey->zzja:java.util.regex.Pattern
        // invoke: com.google.android.gms.drive.metadata.zzc.<init>():void
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    public <init>(java.lang.String, int):void {
        // registers=5, insnsUnits=40, instructions=20, tries=0
        // const-string: "key"
        // const-string: "key name characters must be alphanumeric or one of .!@$%^&*()-_/"
        // const-string: "visibility must be either PUBLIC or PRIVATE"
        // field-ref: com.google.android.gms.drive.metadata.CustomPropertyKey->zzja:java.util.regex.Pattern
        // field-ref: com.google.android.gms.drive.metadata.CustomPropertyKey->zziz:java.lang.String
        // field-ref: com.google.android.gms.drive.metadata.CustomPropertyKey->visibility:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
    }
    public static fromJson(org.json.JSONObject):com.google.android.gms.drive.metadata.CustomPropertyKey {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // const-string: "key"
        // const-string: "visibility"
        // type-ref: com.google.android.gms.drive.metadata.CustomPropertyKey
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.getInt(java.lang.String):int
        // invoke: com.google.android.gms.drive.metadata.CustomPropertyKey.<init>(java.lang.String, int):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=42, instructions=24, tries=0
        // type-ref: com.google.android.gms.drive.metadata.CustomPropertyKey
        // field-ref: com.google.android.gms.drive.metadata.CustomPropertyKey->zziz:java.lang.String
        // field-ref: com.google.android.gms.drive.metadata.CustomPropertyKey->visibility:int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.drive.metadata.CustomPropertyKey.getKey():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.drive.metadata.CustomPropertyKey.getVisibility():int
    }
    public getKey():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.metadata.CustomPropertyKey->zziz:java.lang.String
    }
    public getVisibility():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.metadata.CustomPropertyKey->visibility:int
    }
    public hashCode():int {
        // registers=5, insnsUnits=34, instructions=16, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.drive.metadata.CustomPropertyKey->zziz:java.lang.String
        // field-ref: com.google.android.gms.drive.metadata.CustomPropertyKey->visibility:int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public toJson():org.json.JSONObject {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // const-string: "key"
        // const-string: "visibility"
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.google.android.gms.drive.metadata.CustomPropertyKey.getKey():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.android.gms.drive.metadata.CustomPropertyKey.getVisibility():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=45, instructions=20, tries=0
        // const-string: "CustomPropertyKey("
        // const-string: ","
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.drive.metadata.CustomPropertyKey->zziz:java.lang.String
        // field-ref: com.google.android.gms.drive.metadata.CustomPropertyKey->visibility:int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.drive.metadata.CustomPropertyKey->zziz:java.lang.String
        // field-ref: com.google.android.gms.drive.metadata.CustomPropertyKey->visibility:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
