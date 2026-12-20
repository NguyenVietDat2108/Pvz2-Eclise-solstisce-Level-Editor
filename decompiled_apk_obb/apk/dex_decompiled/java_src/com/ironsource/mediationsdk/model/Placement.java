package com.ironsource.mediationsdk.model;
// from classes2.dex
public class Placement {
    private int a;
    private java.lang.String b;
    private boolean c;
    private java.lang.String d;
    private int e;
    private com.ironsource.mediationsdk.model.l f;

    public <init>(int, java.lang.String, boolean, java.lang.String, int, com.ironsource.mediationsdk.model.l):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.ironsource.mediationsdk.model.Placement->a:int
        // field-ref: com.ironsource.mediationsdk.model.Placement->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.model.Placement->c:boolean
        // field-ref: com.ironsource.mediationsdk.model.Placement->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.model.Placement->e:int
        // field-ref: com.ironsource.mediationsdk.model.Placement->f:com.ironsource.mediationsdk.model.l
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(com.ironsource.mediationsdk.model.InterstitialPlacement):void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.ironsource.mediationsdk.model.Placement->a:int
        // field-ref: com.ironsource.mediationsdk.model.Placement->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.model.Placement->c:boolean
        // field-ref: com.ironsource.mediationsdk.model.Placement->f:com.ironsource.mediationsdk.model.l
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.mediationsdk.model.InterstitialPlacement.getPlacementId():int
        // invoke: com.ironsource.mediationsdk.model.InterstitialPlacement.getPlacementName():java.lang.String
        // invoke: com.ironsource.mediationsdk.model.InterstitialPlacement.isDefault():boolean
        // invoke: com.ironsource.mediationsdk.model.InterstitialPlacement.getPlacementAvailabilitySettings():com.ironsource.mediationsdk.model.l
    }
    public getPlacementAvailabilitySettings():com.ironsource.mediationsdk.model.l {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.model.Placement->f:com.ironsource.mediationsdk.model.l
    }
    public getPlacementId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.model.Placement->a:int
    }
    public getPlacementName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.model.Placement->b:java.lang.String
    }
    public getRewardAmount():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.model.Placement->e:int
    }
    public getRewardName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.model.Placement->d:java.lang.String
    }
    public isDefault():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.model.Placement->c:boolean
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=37, instructions=16, tries=0
        // const-string: "placement name: "
        // const-string: ", reward name: "
        // const-string: " , amount: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.model.Placement->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.model.Placement->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.model.Placement->e:int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
