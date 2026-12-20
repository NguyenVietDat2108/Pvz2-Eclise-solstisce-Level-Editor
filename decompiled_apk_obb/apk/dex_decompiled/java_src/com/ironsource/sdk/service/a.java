package com.ironsource.sdk.service;
// from classes2.dex
public final class a {
    public static final com.ironsource.sdk.service.a a;
    private static final java.util.HashMap b;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.ironsource.sdk.service.a
        // type-ref: java.util.HashMap
        // field-ref: com.ironsource.sdk.service.a->a:com.ironsource.sdk.service.a
        // field-ref: com.ironsource.sdk.service.a->b:java.util.HashMap
        // invoke: com.ironsource.sdk.service.a.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static a(java.lang.String):long {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // const-string: "instance"
        // const-string: "it"
        // type-ref: java.lang.Long
        // field-ref: com.ironsource.sdk.service.a->b:java.util.HashMap
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Long.longValue():long
    }
    public static a(java.lang.String, long):boolean {
        // registers=7, insnsUnits=41, instructions=24, tries=0
        // const-string: "instance"
        // type-ref: java.lang.CharSequence
        // type-ref: java.util.Map
        // field-ref: com.ironsource.sdk.service.a->b:java.util.HashMap
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static b(java.lang.String):boolean {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // const-string: "instance"
        // type-ref: java.lang.Long
        // field-ref: com.ironsource.sdk.service.a->b:java.util.HashMap
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
    }
    public static c(java.lang.String):long {
        // registers=5, insnsUnits=33, instructions=17, tries=0
        // const-string: "instance"
        // const-string: "it"
        // type-ref: java.lang.Long
        // field-ref: com.ironsource.sdk.service.a->b:java.util.HashMap
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Long.longValue():long
    }
}
