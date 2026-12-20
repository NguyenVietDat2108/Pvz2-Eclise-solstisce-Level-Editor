package com.ea.nimble;
// SourceFile: IApplicationLifecycle.java from classes.dex
public  abstract interface IApplicationLifecycle {
    public abstract handleBackPressed():boolean {
    }
    public abstract notifyActivityCreate(android.os.Bundle, android.app.Activity):void {
    }
    public abstract notifyActivityDestroy(android.app.Activity):void {
    }
    public abstract notifyActivityOnNewIntent(android.content.Intent, android.app.Activity):void {
    }
    public abstract notifyActivityPause(android.app.Activity):void {
    }
    public abstract notifyActivityRestart(android.app.Activity):void {
    }
    public abstract notifyActivityRestoreInstanceState(android.os.Bundle, android.app.Activity):void {
    }
    public abstract notifyActivityResult(int, int, android.content.Intent, android.app.Activity):void {
    }
    public abstract notifyActivityResume(android.app.Activity):void {
    }
    public abstract notifyActivityRetainNonConfigurationInstance():void {
    }
    public abstract notifyActivitySaveInstanceState(android.os.Bundle, android.app.Activity):void {
    }
    public abstract notifyActivityStart(android.app.Activity):void {
    }
    public abstract notifyActivityStop(android.app.Activity):void {
    }
    public abstract notifyActivityWindowFocusChanged(boolean, android.app.Activity):void {
    }
    public abstract registerActivityEventCallbacks(com.ea.nimble.IApplicationLifecycle$ActivityEventCallbacks):void {
    }
    public abstract registerActivityLifecycleCallbacks(com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks):void {
    }
    public abstract registerApplicationLifecycleCallbacks(com.ea.nimble.IApplicationLifecycle$ApplicationLifecycleCallbacks):void {
    }
    public abstract unregisterActivityEventCallbacks(com.ea.nimble.IApplicationLifecycle$ActivityEventCallbacks):void {
    }
    public abstract unregisterActivityLifecycleCallbacks(com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks):void {
    }
    public abstract unregisterApplicationLifecycleCallbacks(com.ea.nimble.IApplicationLifecycle$ApplicationLifecycleCallbacks):void {
    }
}
