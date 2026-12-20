package com.vungle.warren;
// SourceFile: AdLoader.java from classes2.dex
class AdLoader$8$1 implements java.lang.Runnable {
    final com.vungle.warren.AdLoader$8 this$1;

    <init>(com.vungle.warren.AdLoader$8):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.AdLoader$8$1->this$1:com.vungle.warren.AdLoader$8
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=19, instructions=10, tries=1
        // const-string: "Error on deleting zip assets archive"
        // field-ref: com.vungle.warren.AdLoader$8$1->this$1:com.vungle.warren.AdLoader$8
        // field-ref: com.vungle.warren.AdLoader$8->val$downloadedFile:java.io.File
        // invoke: com.vungle.warren.utility.FileUtility.delete(java.io.File):void
        // invoke: com.vungle.warren.AdLoader.access$1300():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
