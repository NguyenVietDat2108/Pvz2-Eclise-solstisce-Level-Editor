package com.google.android.gms.internal.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes2.dex
public final class zzek {
    private static final java.lang.String[] zznr;
    private final int statusCode;
    private final java.util.HashMap zzns;

    static <clinit>():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "requestId"
        // const-string: "outcome"
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.internal.games.zzek->zznr:java.lang.String[]
    }
    private <init>(int, java.util.HashMap):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.games.zzek->statusCode:int
        // field-ref: com.google.android.gms.internal.games.zzek->zzns:java.util.HashMap
        // invoke: java.lang.Object.<init>():void
    }
    <init>(int, java.util.HashMap, com.google.android.gms.internal.games.zzem):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzek.<init>(int, java.util.HashMap):void
    }
    public static zzbb(com.google.android.gms.common.data.DataHolder):com.google.android.gms.internal.games.zzek {
        // registers=7, insnsUnits=46, instructions=23, tries=0
        // const-string: "requestId"
        // const-string: "outcome"
        // type-ref: com.google.android.gms.internal.games.zzel
        // invoke: com.google.android.gms.internal.games.zzel.<init>():void
        // invoke: com.google.android.gms.common.data.DataHolder.getStatusCode():int
        // invoke: com.google.android.gms.internal.games.zzel.zzo(int):com.google.android.gms.internal.games.zzel
        // invoke: com.google.android.gms.common.data.DataHolder.getCount():int
        // invoke: com.google.android.gms.common.data.DataHolder.getWindowIndex(int):int
        // invoke: com.google.android.gms.common.data.DataHolder.getString(java.lang.String, int, int):java.lang.String
        // invoke: com.google.android.gms.common.data.DataHolder.getInteger(java.lang.String, int, int):int
        // invoke: com.google.android.gms.internal.games.zzel.zzh(java.lang.String, int):com.google.android.gms.internal.games.zzel
        // invoke: com.google.android.gms.internal.games.zzel.zzdh():com.google.android.gms.internal.games.zzek
    }
    public final getRequestIds():java.util.Set {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.games.zzek->zzns:java.util.HashMap
        // invoke: java.util.HashMap.keySet():java.util.Set
    }
    public final getRequestOutcome(java.lang.String):int {
        // registers=5, insnsUnits=54, instructions=25, tries=0
        // const-string: "Request "
        // const-string: " was not part of the update operation!"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.internal.games.zzek->zzns:java.util.HashMap
        // field-ref: com.google.android.gms.internal.games.zzek->zzns:java.util.HashMap
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
}
