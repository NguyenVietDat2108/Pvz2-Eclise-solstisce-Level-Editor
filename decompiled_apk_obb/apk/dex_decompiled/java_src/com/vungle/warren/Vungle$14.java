package com.vungle.warren;
// SourceFile: Vungle.java from classes2.dex
class Vungle$14 implements com.vungle.warren.persistence.Repository$LoadCallback {
    final com.vungle.warren.persistence.Repository val$repository;
    final com.vungle.warren.Vungle$Consent val$status;

    <init>(com.vungle.warren.Vungle$Consent, com.vungle.warren.persistence.Repository):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.Vungle$14->val$status:com.vungle.warren.Vungle$Consent
        // field-ref: com.vungle.warren.Vungle$14->val$repository:com.vungle.warren.persistence.Repository
        // invoke: java.lang.Object.<init>():void
    }
    public onLoaded(com.vungle.warren.model.Cookie):void {
        // registers=5, insnsUnits=33, instructions=17, tries=0
        // const-string: "ccpaIsImportantToVungle"
        // const-string: "opted_out"
        // const-string: "opted_in"
        // const-string: "ccpa_status"
        // type-ref: com.vungle.warren.model.Cookie
        // field-ref: com.vungle.warren.Vungle$14->val$status:com.vungle.warren.Vungle$Consent
        // field-ref: com.vungle.warren.Vungle$Consent->OPTED_OUT:com.vungle.warren.Vungle$Consent
        // field-ref: com.vungle.warren.Vungle$14->val$repository:com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.model.Cookie.<init>(java.lang.String):void
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback, boolean):void
    }
    public onLoaded(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.vungle.warren.model.Cookie
        // invoke: com.vungle.warren.Vungle$14.onLoaded(com.vungle.warren.model.Cookie):void
    }
}
