package com.ironsource.mediationsdk.model;
// from classes2.dex
public final class d {
    public final java.util.Map a;

    public <init>():void {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.ironsource.mediationsdk.model.d.<init>(java.util.Map, int):void
    }
    public <init>(java.util.Map):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "mediationTypes"
        // field-ref: com.ironsource.mediationsdk.model.d->a:java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(java.util.Map, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: kotlin.collections.MapsKt.emptyMap():java.util.Map
        // invoke: com.ironsource.mediationsdk.model.d.<init>(java.util.Map):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=23, instructions=14, tries=0
        // type-ref: com.ironsource.mediationsdk.model.d
        // type-ref: com.ironsource.mediationsdk.model.d
        // field-ref: com.ironsource.mediationsdk.model.d->a:java.util.Map
        // field-ref: com.ironsource.mediationsdk.model.d->a:java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.ironsource.mediationsdk.model.d->a:java.util.Map
        // invoke: java.lang.Object.hashCode():int
    }
    public final toString():java.lang.String {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // const-string: "ApplicationExternalSettings(mediationTypes="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.model.d->a:java.util.Map
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
