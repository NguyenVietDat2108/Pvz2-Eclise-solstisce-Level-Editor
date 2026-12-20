package com.ironsource.mediationsdk.model;
// from classes2.dex
public final class b {
    public final java.lang.String a;

    public <init>():void {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.ironsource.mediationsdk.model.b.<init>(java.lang.String, int):void
    }
    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "auctionData"
        // field-ref: com.ironsource.mediationsdk.model.b->a:java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: ""
        // invoke: com.ironsource.mediationsdk.model.b.<init>(java.lang.String):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=23, instructions=14, tries=0
        // type-ref: com.ironsource.mediationsdk.model.b
        // type-ref: com.ironsource.mediationsdk.model.b
        // field-ref: com.ironsource.mediationsdk.model.b->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.model.b->a:java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.ironsource.mediationsdk.model.b->a:java.lang.String
        // invoke: java.lang.Object.hashCode():int
    }
    public final toString():java.lang.String {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // const-string: "ApplicationAuctionSettings(auctionData="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.model.b->a:java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
