package com.vungle.warren.persistence;
// SourceFile: Repository.java from classes2.dex
class Repository$17 implements java.util.concurrent.Callable {
    final com.vungle.warren.persistence.Repository this$0;
    final java.lang.String val$id;

    <init>(com.vungle.warren.persistence.Repository, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.persistence.Repository$17->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$17->val$id:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public call():java.io.File {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.vungle.warren.persistence.Repository$17->this$0:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.persistence.Repository$17->val$id:java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.access$1100(com.vungle.warren.persistence.Repository):com.vungle.warren.persistence.Designer
        // invoke: com.vungle.warren.persistence.Designer.getAssetDirectory(java.lang.String):java.io.File
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.persistence.Repository$17.call():java.io.File
    }
}
