package com.google.android.gms.common.images;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class Size {
    private final int zaa;
    private final int zab;

    public <init>(int, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.images.Size->zaa:int
        // field-ref: com.google.android.gms.common.images.Size->zab:int
        // invoke: java.lang.Object.<init>():void
    }
    public static parseSize(java.lang.String):com.google.android.gms.common.images.Size {
        // registers=4, insnsUnits=61, instructions=32, tries=1
        // const-string: "string must not be null"
        // type-ref: com.google.android.gms.common.images.Size
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.String.indexOf(int):int
        // invoke: java.lang.String.indexOf(int):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.google.android.gms.common.images.Size.<init>(int, int):void
        // invoke: com.google.android.gms.common.images.Size.zaa(java.lang.String):java.lang.NumberFormatException
        // invoke: com.google.android.gms.common.images.Size.zaa(java.lang.String):java.lang.NumberFormatException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static zaa(java.lang.String):java.lang.NumberFormatException {
        // registers=4, insnsUnits=34, instructions=15, tries=0
        // const-string: "Invalid Size: \""
        // const-string: "\""
        // type-ref: java.lang.NumberFormatException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=28, instructions=17, tries=0
        // type-ref: com.google.android.gms.common.images.Size
        // type-ref: com.google.android.gms.common.images.Size
        // field-ref: com.google.android.gms.common.images.Size->zaa:int
        // field-ref: com.google.android.gms.common.images.Size->zaa:int
        // field-ref: com.google.android.gms.common.images.Size->zab:int
        // field-ref: com.google.android.gms.common.images.Size->zab:int
    }
    public getHeight():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.images.Size->zab:int
    }
    public getWidth():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.images.Size->zaa:int
    }
    public hashCode():int {
        // registers=4, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.images.Size->zab:int
        // field-ref: com.google.android.gms.common.images.Size->zaa:int
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=27, instructions=12, tries=0
        // const-string: "x"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.images.Size->zaa:int
        // field-ref: com.google.android.gms.common.images.Size->zab:int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
