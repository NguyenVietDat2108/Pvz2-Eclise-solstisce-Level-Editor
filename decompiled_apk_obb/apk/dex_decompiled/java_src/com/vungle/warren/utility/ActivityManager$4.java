package com.vungle.warren.utility;
// SourceFile: ActivityManager.java from classes2.dex
class ActivityManager$4 extends com.vungle.warren.utility.ActivityManager$LifeCycleCallback {
    final com.vungle.warren.utility.ActivityManager this$0;
    final java.lang.Runnable val$cancelRunnable;
    final java.lang.ref.WeakReference val$weakCallback;
    boolean wasPaused;

    <init>(com.vungle.warren.utility.ActivityManager, java.lang.ref.WeakReference, java.lang.Runnable):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager$4->this$0:com.vungle.warren.utility.ActivityManager
        // field-ref: com.vungle.warren.utility.ActivityManager$4->val$weakCallback:java.lang.ref.WeakReference
        // field-ref: com.vungle.warren.utility.ActivityManager$4->val$cancelRunnable:java.lang.Runnable
        // field-ref: com.vungle.warren.utility.ActivityManager$4->wasPaused:boolean
        // invoke: com.vungle.warren.utility.ActivityManager$LifeCycleCallback.<init>():void
    }
    public onPause():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager$4->wasPaused:boolean
        // field-ref: com.vungle.warren.utility.ActivityManager$4->this$0:com.vungle.warren.utility.ActivityManager
        // field-ref: com.vungle.warren.utility.ActivityManager$4->val$cancelRunnable:java.lang.Runnable
        // invoke: com.vungle.warren.utility.ActivityManager$LifeCycleCallback.onPause():void
        // invoke: com.vungle.warren.utility.ActivityManager.access$800(com.vungle.warren.utility.ActivityManager):android.os.Handler
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
    }
    public onResume():void {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager$4->this$0:com.vungle.warren.utility.ActivityManager
        // field-ref: com.vungle.warren.utility.ActivityManager$4->val$cancelRunnable:java.lang.Runnable
        // invoke: com.vungle.warren.utility.ActivityManager$LifeCycleCallback.onResume():void
        // invoke: com.vungle.warren.utility.ActivityManager.access$800(com.vungle.warren.utility.ActivityManager):android.os.Handler
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    public onStop():void {
        // registers=3, insnsUnits=49, instructions=23, tries=0
        // type-ref: com.vungle.warren.utility.ActivityManager$LeftApplicationCallback
        // field-ref: com.vungle.warren.utility.ActivityManager$4->val$weakCallback:java.lang.ref.WeakReference
        // field-ref: com.vungle.warren.utility.ActivityManager$4->wasPaused:boolean
        // field-ref: com.vungle.warren.utility.ActivityManager$4->this$0:com.vungle.warren.utility.ActivityManager
        // field-ref: com.vungle.warren.utility.ActivityManager$4->this$0:com.vungle.warren.utility.ActivityManager
        // field-ref: com.vungle.warren.utility.ActivityManager$4->this$0:com.vungle.warren.utility.ActivityManager
        // field-ref: com.vungle.warren.utility.ActivityManager$4->val$cancelRunnable:java.lang.Runnable
        // invoke: com.vungle.warren.utility.ActivityManager$LifeCycleCallback.onStop():void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.vungle.warren.utility.ActivityManager.access$1000(com.vungle.warren.utility.ActivityManager):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: com.vungle.warren.utility.ActivityManager$LeftApplicationCallback.onLeftApplication():void
        // invoke: com.vungle.warren.utility.ActivityManager.access$900(com.vungle.warren.utility.ActivityManager, com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):void
        // invoke: com.vungle.warren.utility.ActivityManager.access$800(com.vungle.warren.utility.ActivityManager):android.os.Handler
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
    }
}
