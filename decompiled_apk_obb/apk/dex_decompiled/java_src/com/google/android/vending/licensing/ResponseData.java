package com.google.android.vending.licensing;
// SourceFile: ResponseData.java from classes2.dex
public class ResponseData {
    public java.lang.String extra;
    public int nonce;
    public java.lang.String packageName;
    public int responseCode;
    public long timestamp;
    public java.lang.String userId;
    public java.lang.String versionCode;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static parse(java.lang.String):com.google.android.vending.licensing.ResponseData {
        // registers=7, insnsUnits=102, instructions=58, tries=0
        // const-string: ""
        // const-string: "|"
        // const-string: "Wrong number of fields."
        // type-ref: com.google.android.vending.licensing.ResponseData
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.vending.licensing.ResponseData->extra:java.lang.String
        // field-ref: com.google.android.vending.licensing.ResponseData->responseCode:int
        // field-ref: com.google.android.vending.licensing.ResponseData->nonce:int
        // field-ref: com.google.android.vending.licensing.ResponseData->packageName:java.lang.String
        // field-ref: com.google.android.vending.licensing.ResponseData->versionCode:java.lang.String
        // field-ref: com.google.android.vending.licensing.ResponseData->userId:java.lang.String
        // field-ref: com.google.android.vending.licensing.ResponseData->timestamp:long
        // invoke: java.lang.String.indexOf(int):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.util.regex.Pattern.quote(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.split(java.lang.String, java.lang.String):java.lang.String[]
        // invoke: com.google.android.vending.licensing.ResponseData.<init>():void
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=52, instructions=30, tries=0
        // const-string: "|"
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.vending.licensing.ResponseData->responseCode:int
        // field-ref: com.google.android.vending.licensing.ResponseData->nonce:int
        // field-ref: com.google.android.vending.licensing.ResponseData->packageName:java.lang.String
        // field-ref: com.google.android.vending.licensing.ResponseData->versionCode:java.lang.String
        // field-ref: com.google.android.vending.licensing.ResponseData->userId:java.lang.String
        // field-ref: com.google.android.vending.licensing.ResponseData->timestamp:long
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Object[]):java.lang.String
    }
}
