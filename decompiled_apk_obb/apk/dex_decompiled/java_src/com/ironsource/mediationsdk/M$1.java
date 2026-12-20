package com.ironsource.mediationsdk;
// from classes2.dex
final class M$1 implements com.ironsource.mediationsdk.m$b {
    private com.ironsource.mediationsdk.model.g a;
    private com.ironsource.mediationsdk.IronSourceBannerLayout b;
    private com.ironsource.mediationsdk.M c;

    <init>(com.ironsource.mediationsdk.M, com.ironsource.mediationsdk.model.g, com.ironsource.mediationsdk.IronSourceBannerLayout):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ironsource.mediationsdk.M$1->c:com.ironsource.mediationsdk.M
        // field-ref: com.ironsource.mediationsdk.M$1->a:com.ironsource.mediationsdk.model.g
        // field-ref: com.ironsource.mediationsdk.M$1->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // invoke: java.lang.Object.<init>():void
    }
    public final a():void {
        // registers=7, insnsUnits=145, instructions=69, tries=0
        // const-string: "placement = "
        // const-string: "placement is capped"
        // const-string: "placement "
        // const-string: " is capped"
        // const-string: "errorCode"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.M$1->a:com.ironsource.mediationsdk.model.g
        // field-ref: com.ironsource.mediationsdk.M$1->c:com.ironsource.mediationsdk.M
        // field-ref: com.ironsource.mediationsdk.M$1->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.M->c:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.M$1->c:com.ironsource.mediationsdk.M
        // field-ref: com.ironsource.mediationsdk.M$1->a:com.ironsource.mediationsdk.model.g
        // field-ref: com.ironsource.mediationsdk.M->d:com.ironsource.mediationsdk.model.g
        // field-ref: com.ironsource.mediationsdk.M$1->a:com.ironsource.mediationsdk.model.g
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.M$1->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.M$1->a:com.ironsource.mediationsdk.model.g
        // field-ref: com.ironsource.mediationsdk.M$1->c:com.ironsource.mediationsdk.M
        // field-ref: com.ironsource.mediationsdk.M$1->c:com.ironsource.mediationsdk.M
        // field-ref: com.ironsource.mediationsdk.M$a->b:com.ironsource.mediationsdk.M$a
        // field-ref: com.ironsource.mediationsdk.M$1->c:com.ironsource.mediationsdk.M
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.model.g.getPlacementName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.mediationsdk.model.g.getPlacementName():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.c.b(android.content.Context, java.lang.String):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.j.a():com.ironsource.mediationsdk.j
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.model.g.getPlacementName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.j.a(com.ironsource.mediationsdk.IronSourceBannerLayout, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.mediationsdk.M.a(com.ironsource.mediationsdk.M, int, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.M.a(com.ironsource.mediationsdk.M$a):void
        // invoke: com.ironsource.mediationsdk.M.a(com.ironsource.mediationsdk.M, boolean):void
    }
    public final a(java.lang.String):void {
        // registers=5, insnsUnits=20, instructions=9, tries=0
        // const-string: "can't load banner - errorMessage = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
}
