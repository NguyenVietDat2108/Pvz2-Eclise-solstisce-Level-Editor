package com.vungle.warren;
// SourceFile: Vungle.java from classes2.dex
class Vungle$13 implements com.vungle.warren.persistence.Repository$LoadCallback {
    final java.lang.String val$consentMessageVersion;
    final com.vungle.warren.persistence.Repository val$repository;
    final com.vungle.warren.Vungle$Consent val$status;

    <init>(com.vungle.warren.Vungle$Consent, java.lang.String, com.vungle.warren.persistence.Repository):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.Vungle$13->val$status:com.vungle.warren.Vungle$Consent
        // field-ref: com.vungle.warren.Vungle$13->val$consentMessageVersion:java.lang.String
        // field-ref: com.vungle.warren.Vungle$13->val$repository:com.vungle.warren.persistence.Repository
        // invoke: java.lang.Object.<init>():void
    }
    public onLoaded(com.vungle.warren.model.Cookie):void {
        // registers=6, insnsUnits=67, instructions=33, tries=0
        // const-string: "consentIsImportantToVungle"
        // const-string: "opted_in"
        // const-string: "opted_out"
        // const-string: "consent_status"
        // const-string: "timestamp"
        // const-string: "consent_source"
        // const-string: "publisher"
        // const-string: ""
        // const-string: "consent_message_version"
        // type-ref: com.vungle.warren.model.Cookie
        // field-ref: com.vungle.warren.Vungle$13->val$status:com.vungle.warren.Vungle$Consent
        // field-ref: com.vungle.warren.Vungle$Consent->OPTED_IN:com.vungle.warren.Vungle$Consent
        // field-ref: com.vungle.warren.Vungle$13->val$consentMessageVersion:java.lang.String
        // field-ref: com.vungle.warren.Vungle$13->val$repository:com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.model.Cookie.<init>(java.lang.String):void
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback, boolean):void
    }
    public onLoaded(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.vungle.warren.model.Cookie
        // invoke: com.vungle.warren.Vungle$13.onLoaded(com.vungle.warren.model.Cookie):void
    }
}
