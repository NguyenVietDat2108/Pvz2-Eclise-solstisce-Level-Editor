package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public  abstract interface LifecycleFragment {
    public abstract addCallback(java.lang.String, com.google.android.gms.common.api.internal.LifecycleCallback):void {
    }
    public abstract getCallbackOrNull(java.lang.String, java.lang.Class):com.google.android.gms.common.api.internal.LifecycleCallback {
    }
    public abstract getLifecycleActivity():android.app.Activity {
    }
    public abstract isCreated():boolean {
    }
    public abstract isStarted():boolean {
    }
    public abstract startActivityForResult(android.content.Intent, int):void {
    }
}
