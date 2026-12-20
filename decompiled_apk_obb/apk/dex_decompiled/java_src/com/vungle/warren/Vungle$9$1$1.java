package com.vungle.warren;
// SourceFile: Vungle.java from classes2.dex
class Vungle$9$1$1 implements java.lang.Runnable {
    final com.vungle.warren.Vungle$9$1 this$1;
    final com.vungle.warren.network.Response val$response;

    <init>(com.vungle.warren.Vungle$9$1, com.vungle.warren.network.Response):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.Vungle$9$1$1->this$1:com.vungle.warren.Vungle$9$1
        // field-ref: com.vungle.warren.Vungle$9$1$1->val$response:com.vungle.warren.network.Response
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=189, instructions=95, tries=2
        // const-string: "Vungle#playAd"
        // const-string: "ad"
        // const-string: "streaming ads Exception :"
        // const-string: "Error using will_play_ad!"
        // const-string: "streaming ads IllegalArgumentException"
        // const-string: "Will Play Ad did not respond with a replacement. Move on."
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.Vungle$9$1$1->val$response:com.vungle.warren.network.Response
        // field-ref: com.vungle.warren.Vungle$9$1$1->val$response:com.vungle.warren.network.Response
        // field-ref: com.vungle.warren.Vungle$9$1$1->this$1:com.vungle.warren.Vungle$9$1
        // field-ref: com.vungle.warren.Vungle$9$1->this$0:com.vungle.warren.Vungle$9
        // field-ref: com.vungle.warren.Vungle$9->val$settings:com.vungle.warren.AdConfig
        // field-ref: com.vungle.warren.Vungle$9$1$1->this$1:com.vungle.warren.Vungle$9$1
        // field-ref: com.vungle.warren.Vungle$9$1->this$0:com.vungle.warren.Vungle$9
        // field-ref: com.vungle.warren.Vungle$9->val$repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.Vungle$9$1$1->this$1:com.vungle.warren.Vungle$9$1
        // field-ref: com.vungle.warren.Vungle$9$1->this$0:com.vungle.warren.Vungle$9
        // field-ref: com.vungle.warren.Vungle$9->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Vungle$9$1$1->this$1:com.vungle.warren.Vungle$9$1
        // field-ref: com.vungle.warren.Vungle$9$1->val$finalStreamingOnly:boolean
        // field-ref: com.vungle.warren.Vungle$9$1$1->this$1:com.vungle.warren.Vungle$9$1
        // field-ref: com.vungle.warren.Vungle$9$1->this$0:com.vungle.warren.Vungle$9
        // field-ref: com.vungle.warren.Vungle$9->val$placementId:java.lang.String
        // field-ref: com.vungle.warren.Vungle$9$1$1->this$1:com.vungle.warren.Vungle$9$1
        // field-ref: com.vungle.warren.Vungle$9$1->this$0:com.vungle.warren.Vungle$9
        // field-ref: com.vungle.warren.Vungle$9->val$listener:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.Vungle$9$1$1->this$1:com.vungle.warren.Vungle$9$1
        // field-ref: com.vungle.warren.Vungle$9$1->val$request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.Vungle$9$1$1->this$1:com.vungle.warren.Vungle$9$1
        // field-ref: com.vungle.warren.Vungle$9$1->this$0:com.vungle.warren.Vungle$9
        // field-ref: com.vungle.warren.Vungle$9->val$listener:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.Vungle$9$1$1->this$1:com.vungle.warren.Vungle$9$1
        // field-ref: com.vungle.warren.Vungle$9$1->val$placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.Vungle$9$1$1->this$1:com.vungle.warren.Vungle$9$1
        // field-ref: com.vungle.warren.Vungle$9$1->val$request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.Vungle$9$1$1->this$1:com.vungle.warren.Vungle$9$1
        // field-ref: com.vungle.warren.Vungle$9$1->this$0:com.vungle.warren.Vungle$9
        // field-ref: com.vungle.warren.Vungle$9->val$listener:com.vungle.warren.PlayAdCallback
        // field-ref: com.vungle.warren.Vungle$9$1$1->this$1:com.vungle.warren.Vungle$9$1
        // field-ref: com.vungle.warren.Vungle$9$1->val$placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.Vungle$9$1$1->this$1:com.vungle.warren.Vungle$9$1
        // field-ref: com.vungle.warren.Vungle$9$1->val$finalAdvertisement:com.vungle.warren.model.Advertisement
        // invoke: com.vungle.warren.network.Response.isSuccessful():boolean
        // invoke: com.vungle.warren.network.Response.body():java.lang.Object
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.vungle.warren.model.Advertisement.<init>(com.google.gson.JsonObject):void
        // invoke: com.vungle.warren.model.Advertisement.configure(com.vungle.warren.AdConfig):void
        // invoke: com.vungle.warren.persistence.Repository.saveAndApplyState(com.vungle.warren.model.Advertisement, java.lang.String, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.Vungle.access$1500():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.vungle.warren.VungleLogger.debug(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.Vungle.access$1500():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.access$1800(java.lang.String, com.vungle.warren.PlayAdCallback, com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.Vungle.access$1900(com.vungle.warren.AdRequest, com.vungle.warren.PlayAdCallback, com.vungle.warren.model.Placement, com.vungle.warren.model.Advertisement):void
        // invoke: com.vungle.warren.Vungle.access$1900(com.vungle.warren.AdRequest, com.vungle.warren.PlayAdCallback, com.vungle.warren.model.Placement, com.vungle.warren.model.Advertisement):void
    }
}
