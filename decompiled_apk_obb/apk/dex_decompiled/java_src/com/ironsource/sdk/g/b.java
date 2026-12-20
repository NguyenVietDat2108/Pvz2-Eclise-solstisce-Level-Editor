package com.ironsource.sdk.g;
// from classes2.dex
public final class b implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public java.lang.String a;
    public java.lang.String b;
    public java.lang.String c;
    public boolean d;
    public int e;
    public java.lang.String f;
    public java.lang.String g;
    public boolean h;
    public boolean i;
    public java.util.Map j;
    private java.util.ArrayList k;
    private java.util.ArrayList l;
    private java.util.ArrayList m;
    private java.util.ArrayList n;
    private java.util.Map o;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.ironsource.sdk.g.b$1
        // field-ref: com.ironsource.sdk.g.b->CREATOR:android.os.Parcelable$Creator
        // invoke: com.ironsource.sdk.g.b$1.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.sdk.g.b.a():void
    }
    private <init>(android.os.Parcel):void {
        // registers=5, insnsUnits=101, instructions=55, tries=1
        // field-ref: com.ironsource.sdk.g.b->d:boolean
        // field-ref: com.ironsource.sdk.g.b->e:int
        // field-ref: com.ironsource.sdk.g.b->a:java.lang.String
        // field-ref: com.ironsource.sdk.g.b->b:java.lang.String
        // field-ref: com.ironsource.sdk.g.b->c:java.lang.String
        // field-ref: com.ironsource.sdk.g.b->f:java.lang.String
        // field-ref: com.ironsource.sdk.g.b->g:java.lang.String
        // field-ref: com.ironsource.sdk.g.b->o:java.util.Map
        // field-ref: com.ironsource.sdk.g.b->i:boolean
        // field-ref: com.ironsource.sdk.g.b->h:boolean
        // field-ref: com.ironsource.sdk.g.b->j:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.sdk.g.b.a():void
        // invoke: android.os.Parcel.readByte():byte
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: com.ironsource.sdk.g.b.a(java.lang.String):java.util.Map
        // invoke: android.os.Parcel.readByte():byte
        // invoke: android.os.Parcel.readByte():byte
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: com.ironsource.sdk.g.b.a(java.lang.String):java.util.Map
        // invoke: com.ironsource.sdk.g.b.a():void
    }
    <init>(android.os.Parcel, byte):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.sdk.g.b.<init>(android.os.Parcel):void
    }
    private static a(java.lang.String):java.util.Map {
        // registers=5, insnsUnits=44, instructions=22, tries=1
        // type-ref: java.util.HashMap
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Throwable.printStackTrace():void
        // invoke: org.json.JSONException.printStackTrace():void
    }
    private a():void {
        // registers=3, insnsUnits=60, instructions=29, tries=0
        // const-string: ""
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: com.ironsource.sdk.g.b->d:boolean
        // field-ref: com.ironsource.sdk.g.b->e:int
        // field-ref: com.ironsource.sdk.g.b->k:java.util.ArrayList
        // field-ref: com.ironsource.sdk.g.b->l:java.util.ArrayList
        // field-ref: com.ironsource.sdk.g.b->m:java.util.ArrayList
        // field-ref: com.ironsource.sdk.g.b->n:java.util.ArrayList
        // field-ref: com.ironsource.sdk.g.b->h:boolean
        // field-ref: com.ironsource.sdk.g.b->i:boolean
        // field-ref: com.ironsource.sdk.g.b->g:java.lang.String
        // field-ref: com.ironsource.sdk.g.b->f:java.lang.String
        // field-ref: com.ironsource.sdk.g.b->o:java.util.Map
        // field-ref: com.ironsource.sdk.g.b->j:java.util.Map
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public final a(java.lang.String, boolean):void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.ironsource.sdk.g.b->m:java.util.ArrayList
        // field-ref: com.ironsource.sdk.g.b->m:java.util.ArrayList
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.ArrayList.indexOf(java.lang.Object):int
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=142, instructions=56, tries=1
        // const-string: ", "
        // const-string: "shouldRestore:"
        // const-string: "displayedProduct:"
        // const-string: "ISReportInit:"
        // const-string: "ISInitSuccess:"
        // const-string: "ISAppKey"
        // const-string: "ISUserId"
        // const-string: "ISExtraParams"
        // const-string: "OWReportInit"
        // const-string: "OWInitSuccess"
        // const-string: "OWExtraParams"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.g.b->d:boolean
        // field-ref: com.ironsource.sdk.g.b->e:int
        // field-ref: com.ironsource.sdk.g.b->k:java.util.ArrayList
        // field-ref: com.ironsource.sdk.g.b->l:java.util.ArrayList
        // field-ref: com.ironsource.sdk.g.b->f:java.lang.String
        // field-ref: com.ironsource.sdk.g.b->g:java.lang.String
        // field-ref: com.ironsource.sdk.g.b->o:java.util.Map
        // field-ref: com.ironsource.sdk.g.b->h:boolean
        // field-ref: com.ironsource.sdk.g.b->i:boolean
        // field-ref: com.ironsource.sdk.g.b->j:java.util.Map
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=93, instructions=47, tries=1
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.sdk.g.b->d:boolean
        // field-ref: com.ironsource.sdk.g.b->e:int
        // field-ref: com.ironsource.sdk.g.b->a:java.lang.String
        // field-ref: com.ironsource.sdk.g.b->b:java.lang.String
        // field-ref: com.ironsource.sdk.g.b->c:java.lang.String
        // field-ref: com.ironsource.sdk.g.b->f:java.lang.String
        // field-ref: com.ironsource.sdk.g.b->g:java.lang.String
        // field-ref: com.ironsource.sdk.g.b->o:java.util.Map
        // field-ref: com.ironsource.sdk.g.b->i:boolean
        // field-ref: com.ironsource.sdk.g.b->h:boolean
        // field-ref: com.ironsource.sdk.g.b->j:java.util.Map
        // invoke: android.os.Parcel.writeByte(byte):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeByte(byte):void
        // invoke: android.os.Parcel.writeByte(byte):void
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: android.os.Parcel.writeString(java.lang.String):void
    }
}
