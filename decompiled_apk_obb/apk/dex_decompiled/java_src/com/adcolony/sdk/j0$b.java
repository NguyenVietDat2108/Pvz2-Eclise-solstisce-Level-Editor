package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class j0$b implements com.adcolony.sdk.AdColonyCustomMessageListener {
    final com.adcolony.sdk.j0 a;

    <init>(com.adcolony.sdk.j0):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.adcolony.sdk.j0$b->a:com.adcolony.sdk.j0
        // invoke: java.lang.Object.<init>():void
    }
    public onAdColonyCustomMessage(com.adcolony.sdk.AdColonyCustomMessage):void {
        // registers=7, insnsUnits=120, instructions=60, tries=0
        // const-string: "event_type"
        // const-string: "duration"
        // const-string: "replay"
        // const-string: "skip_type"
        // const-string: "dec"
        // const-string: "asi"
        // const-string: "skip"
        // const-string: "start"
        // const-string: "first_quartile"
        // const-string: "midpoint"
        // const-string: "third_quartile"
        // const-string: "complete"
        // type-ref: com.adcolony.sdk.j0$b$a
        // field-ref: com.adcolony.sdk.j0$b->a:com.adcolony.sdk.j0
        // invoke: com.adcolony.sdk.AdColonyCustomMessage.getMessage():java.lang.String
        // invoke: com.adcolony.sdk.x.b(java.lang.String):org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.d(org.json.JSONObject, java.lang.String):double
        // invoke: java.math.BigDecimal.valueOf(double):java.math.BigDecimal
        // invoke: java.math.BigDecimal.floatValue():float
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.j0.a(com.adcolony.sdk.j0, boolean):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.j0$b$a.<init>(com.adcolony.sdk.j0$b, java.lang.String, java.lang.String, float):void
        // invoke: com.adcolony.sdk.s0.a(java.lang.Runnable):boolean
    }
}
