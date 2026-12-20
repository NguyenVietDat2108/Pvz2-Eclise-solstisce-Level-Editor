package com.vungle.warren.persistence;
// SourceFile: CacheManager.java from classes2.dex
class CacheManager$2 extends android.os.FileObserver {
    final com.vungle.warren.persistence.CacheManager this$0;
    final java.lang.String val$dirName;

    <init>(com.vungle.warren.persistence.CacheManager, java.lang.String, int, java.lang.String):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.persistence.CacheManager$2->this$0:com.vungle.warren.persistence.CacheManager
        // field-ref: com.vungle.warren.persistence.CacheManager$2->val$dirName:java.lang.String
        // invoke: android.os.FileObserver.<init>(java.lang.String, int):void
    }
    public onEvent(int, java.lang.String):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.vungle.warren.persistence.CacheManager$2->val$dirName:java.lang.String
        // field-ref: com.vungle.warren.persistence.CacheManager$2->this$0:com.vungle.warren.persistence.CacheManager
        // invoke: com.vungle.warren.persistence.CacheManager$2.stopWatching():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.persistence.CacheManager.access$000(com.vungle.warren.persistence.CacheManager):void
    }
}
