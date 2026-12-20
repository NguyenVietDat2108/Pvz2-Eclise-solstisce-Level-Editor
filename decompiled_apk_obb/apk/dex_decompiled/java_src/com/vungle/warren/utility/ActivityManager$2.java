package com.vungle.warren.utility;
// SourceFile: ActivityManager.java from classes2.dex
class ActivityManager$2 extends com.vungle.warren.utility.ActivityManager$LifeCycleCallback {
    final android.content.Intent val$intent;
    final com.vungle.warren.utility.ActivityManager$LeftApplicationCallback val$leftCallback;
    final java.lang.ref.WeakReference val$weakContext;

    <init>(java.lang.ref.WeakReference, android.content.Intent, com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager$2->val$weakContext:java.lang.ref.WeakReference
        // field-ref: com.vungle.warren.utility.ActivityManager$2->val$intent:android.content.Intent
        // field-ref: com.vungle.warren.utility.ActivityManager$2->val$leftCallback:com.vungle.warren.utility.ActivityManager$LeftApplicationCallback
        // invoke: com.vungle.warren.utility.ActivityManager$LifeCycleCallback.<init>():void
    }
    public onStart():void {
        // registers=3, insnsUnits=38, instructions=18, tries=0
        // type-ref: android.content.Context
        // field-ref: com.vungle.warren.utility.ActivityManager$2->val$weakContext:java.lang.ref.WeakReference
        // field-ref: com.vungle.warren.utility.ActivityManager$2->val$intent:android.content.Intent
        // field-ref: com.vungle.warren.utility.ActivityManager$2->val$leftCallback:com.vungle.warren.utility.ActivityManager$LeftApplicationCallback
        // invoke: com.vungle.warren.utility.ActivityManager$LifeCycleCallback.onStart():void
        // invoke: com.vungle.warren.utility.ActivityManager.access$500():com.vungle.warren.utility.ActivityManager
        // invoke: com.vungle.warren.utility.ActivityManager.access$600(com.vungle.warren.utility.ActivityManager, com.vungle.warren.utility.ActivityManager$LifeCycleCallback):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.vungle.warren.utility.ActivityManager.access$700(android.content.Context, android.content.Intent):boolean
        // invoke: com.vungle.warren.utility.ActivityManager.access$500():com.vungle.warren.utility.ActivityManager
        // invoke: com.vungle.warren.utility.ActivityManager.addOnNextAppLeftCallback(com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):void
    }
}
