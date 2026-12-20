package com.ironsource.mediationsdk.utils;
// from classes2.dex
public final class a {
    public final boolean a;
    public final java.lang.String b;
    public final boolean c;

    public <init>():void {
        // registers=4, insnsUnits=7, instructions=5, tries=0
        // invoke: com.ironsource.mediationsdk.utils.a.<init>(boolean, java.lang.String, boolean, int):void
    }
    public <init>(boolean, java.lang.String, boolean):void {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // const-string: "externalArmEventsUrl"
        // field-ref: com.ironsource.mediationsdk.utils.a->a:boolean
        // field-ref: com.ironsource.mediationsdk.utils.a->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.utils.a->c:boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(boolean, java.lang.String, boolean, int):void {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // const-string: "https://outcome-arm-ext-med-ext.sonic-us.supersonicads.com/aemData"
        // invoke: com.ironsource.mediationsdk.utils.a.<init>(boolean, java.lang.String, boolean):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=35, instructions=20, tries=0
        // type-ref: com.ironsource.mediationsdk.utils.a
        // type-ref: com.ironsource.mediationsdk.utils.a
        // field-ref: com.ironsource.mediationsdk.utils.a->a:boolean
        // field-ref: com.ironsource.mediationsdk.utils.a->a:boolean
        // field-ref: com.ironsource.mediationsdk.utils.a->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.utils.a->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.utils.a->c:boolean
        // field-ref: com.ironsource.mediationsdk.utils.a->c:boolean
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=4, insnsUnits=29, instructions=19, tries=0
        // field-ref: com.ironsource.mediationsdk.utils.a->a:boolean
        // field-ref: com.ironsource.mediationsdk.utils.a->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.utils.a->c:boolean
        // invoke: java.lang.Object.hashCode():int
    }
    public final toString():java.lang.String {
        // registers=3, insnsUnits=42, instructions=18, tries=0
        // const-string: "ApplicationGeneralSettings(isExternalArmEventsEnabled="
        // const-string: ", externalArmEventsUrl="
        // const-string: ", shouldUseAppSet="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.utils.a->a:boolean
        // field-ref: com.ironsource.mediationsdk.utils.a->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.utils.a->c:boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
