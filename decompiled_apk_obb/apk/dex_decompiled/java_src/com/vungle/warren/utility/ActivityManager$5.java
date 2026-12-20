package com.vungle.warren.utility;
// SourceFile: ActivityManager.java from classes2.dex
class ActivityManager$5 extends com.vungle.warren.utility.ActivityManager$LifeCycleCallback {
    final com.vungle.warren.utility.ActivityManager this$0;
    final java.lang.Runnable val$cancelRunnable;
    final java.lang.ref.WeakReference val$weakCallback;

    <init>(com.vungle.warren.utility.ActivityManager, java.lang.ref.WeakReference, java.lang.Runnable):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager$5->this$0:com.vungle.warren.utility.ActivityManager
        // field-ref: com.vungle.warren.utility.ActivityManager$5->val$weakCallback:java.lang.ref.WeakReference
        // field-ref: com.vungle.warren.utility.ActivityManager$5->val$cancelRunnable:java.lang.Runnable
        // invoke: com.vungle.warren.utility.ActivityManager$LifeCycleCallback.<init>():void
    }
    public onStart():void {
        // registers=6, insnsUnits=46, instructions=22, tries=0
        // type-ref: com.vungle.warren.utility.ActivityManager$LifeCycleCallback
        // field-ref: com.vungle.warren.utility.ActivityManager$5->this$0:com.vungle.warren.utility.ActivityManager
        // field-ref: com.vungle.warren.utility.ActivityManager$5->val$weakCallback:java.lang.ref.WeakReference
        // field-ref: com.vungle.warren.utility.ActivityManager$5->this$0:com.vungle.warren.utility.ActivityManager
        // field-ref: com.vungle.warren.utility.ActivityManager$5->val$cancelRunnable:java.lang.Runnable
        // field-ref: com.vungle.warren.utility.ActivityManager$5->this$0:com.vungle.warren.utility.ActivityManager
        // invoke: com.vungle.warren.utility.ActivityManager.access$500():com.vungle.warren.utility.ActivityManager
        // invoke: com.vungle.warren.utility.ActivityManager.access$600(com.vungle.warren.utility.ActivityManager, com.vungle.warren.utility.ActivityManager$LifeCycleCallback):void
        // invoke: com.vungle.warren.utility.ActivityManager.access$1000(com.vungle.warren.utility.ActivityManager):java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.utility.ActivityManager.access$800(com.vungle.warren.utility.ActivityManager):android.os.Handler
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
        // invoke: com.vungle.warren.utility.ActivityManager.addListener(com.vungle.warren.utility.ActivityManager$LifeCycleCallback):void
    }
}
