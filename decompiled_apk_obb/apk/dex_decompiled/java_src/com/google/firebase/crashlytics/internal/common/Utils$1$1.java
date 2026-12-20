package com.google.firebase.crashlytics.internal.common;
// SourceFile: Utils.java from classes2.dex
class Utils$1$1 implements com.google.android.gms.tasks.Continuation {
    final com.google.firebase.crashlytics.internal.common.Utils$1 this$0;

    <init>(com.google.firebase.crashlytics.internal.common.Utils$1):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.Utils$1$1->this$0:com.google.firebase.crashlytics.internal.common.Utils$1
        // invoke: java.lang.Object.<init>():void
    }
    public then(com.google.android.gms.tasks.Task):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.Utils$1$1.then(com.google.android.gms.tasks.Task):java.lang.Void
    }
    public then(com.google.android.gms.tasks.Task):java.lang.Void {
        // registers=3, insnsUnits=31, instructions=16, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.Utils$1$1->this$0:com.google.firebase.crashlytics.internal.common.Utils$1
        // field-ref: com.google.firebase.crashlytics.internal.common.Utils$1->val$tcs:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.crashlytics.internal.common.Utils$1$1->this$0:com.google.firebase.crashlytics.internal.common.Utils$1
        // field-ref: com.google.firebase.crashlytics.internal.common.Utils$1->val$tcs:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.tasks.Task.isSuccessful():boolean
        // invoke: com.google.android.gms.tasks.Task.getResult():java.lang.Object
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
        // invoke: com.google.android.gms.tasks.Task.getException():java.lang.Exception
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setException(java.lang.Exception):void
    }
}
