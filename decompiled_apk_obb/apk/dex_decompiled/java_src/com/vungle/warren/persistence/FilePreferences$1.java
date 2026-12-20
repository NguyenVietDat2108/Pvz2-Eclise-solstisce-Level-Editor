package com.vungle.warren.persistence;
// SourceFile: FilePreferences.java from classes2.dex
class FilePreferences$1 implements java.lang.Runnable {
    final com.vungle.warren.persistence.FilePreferences this$0;
    final java.io.Serializable val$serializable;

    <init>(com.vungle.warren.persistence.FilePreferences, java.io.Serializable):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.persistence.FilePreferences$1->this$0:com.vungle.warren.persistence.FilePreferences
        // field-ref: com.vungle.warren.persistence.FilePreferences$1->val$serializable:java.io.Serializable
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.vungle.warren.persistence.FilePreferences$1->this$0:com.vungle.warren.persistence.FilePreferences
        // field-ref: com.vungle.warren.persistence.FilePreferences$1->val$serializable:java.io.Serializable
        // invoke: com.vungle.warren.persistence.FilePreferences.access$000(com.vungle.warren.persistence.FilePreferences):java.io.File
        // invoke: com.vungle.warren.utility.FileUtility.writeSerializable(java.io.File, java.io.Serializable):void
    }
}
