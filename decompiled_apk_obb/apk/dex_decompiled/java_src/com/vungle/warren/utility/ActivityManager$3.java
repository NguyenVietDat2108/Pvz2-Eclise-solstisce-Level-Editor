package com.vungle.warren.utility;
// SourceFile: ActivityManager.java from classes2.dex
class ActivityManager$3 implements java.lang.Runnable {
    final com.vungle.warren.utility.ActivityManager this$0;
    final java.lang.ref.WeakReference val$weakCallback;

    <init>(com.vungle.warren.utility.ActivityManager, java.lang.ref.WeakReference):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager$3->this$0:com.vungle.warren.utility.ActivityManager
        // field-ref: com.vungle.warren.utility.ActivityManager$3->val$weakCallback:java.lang.ref.WeakReference
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // type-ref: com.vungle.warren.utility.ActivityManager$LeftApplicationCallback
        // field-ref: com.vungle.warren.utility.ActivityManager$3->this$0:com.vungle.warren.utility.ActivityManager
        // field-ref: com.vungle.warren.utility.ActivityManager$3->this$0:com.vungle.warren.utility.ActivityManager
        // field-ref: com.vungle.warren.utility.ActivityManager$3->val$weakCallback:java.lang.ref.WeakReference
        // invoke: com.vungle.warren.utility.ActivityManager.access$800(com.vungle.warren.utility.ActivityManager):android.os.Handler
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.vungle.warren.utility.ActivityManager.access$900(com.vungle.warren.utility.ActivityManager, com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):void
    }
}
