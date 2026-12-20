package com.ironsource.mediationsdk.model;
// from classes2.dex
public class InterstitialPlacement {
    private int a;
    private java.lang.String b;
    private boolean c;
    private com.ironsource.mediationsdk.model.l d;

    public <init>(int, java.lang.String, boolean, com.ironsource.mediationsdk.model.l):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.ironsource.mediationsdk.model.InterstitialPlacement->a:int
        // field-ref: com.ironsource.mediationsdk.model.InterstitialPlacement->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.model.InterstitialPlacement->c:boolean
        // field-ref: com.ironsource.mediationsdk.model.InterstitialPlacement->d:com.ironsource.mediationsdk.model.l
        // invoke: java.lang.Object.<init>():void
    }
    public getPlacementAvailabilitySettings():com.ironsource.mediationsdk.model.l {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.model.InterstitialPlacement->d:com.ironsource.mediationsdk.model.l
    }
    public getPlacementId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.model.InterstitialPlacement->a:int
    }
    public getPlacementName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.model.InterstitialPlacement->b:java.lang.String
    }
    public isDefault():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.model.InterstitialPlacement->c:boolean
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "placement name: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.model.InterstitialPlacement->b:java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
