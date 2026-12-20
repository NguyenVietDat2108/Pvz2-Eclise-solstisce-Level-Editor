package com.ea.nimble;
// SourceFile: ApplicationLifecycle.java from classes.dex
public class ApplicationLifecycle {
    public static final java.lang.String COMPONENT_ID;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getComponent():com.ea.nimble.IApplicationLifecycle {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: com.ea.nimble.BaseCore.getInstance():com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.BaseCore.getApplicationLifecycle():com.ea.nimble.IApplicationLifecycle
    }
    public static onActivityCreate(android.os.Bundle, android.app.Activity):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // invoke: com.ea.nimble.ApplicationEnvironment.setCurrentActivity(android.app.Activity):void
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.notifyActivityCreate(android.os.Bundle, android.app.Activity):void
    }
    public static onActivityDestroy(android.app.Activity):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.notifyActivityDestroy(android.app.Activity):void
    }
    public static onActivityPause(android.app.Activity):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.notifyActivityPause(android.app.Activity):void
    }
    public static onActivityRestart(android.app.Activity):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.notifyActivityRestart(android.app.Activity):void
    }
    public static onActivityRestoreInstanceState(android.os.Bundle, android.app.Activity):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.notifyActivityRestoreInstanceState(android.os.Bundle, android.app.Activity):void
    }
    public static onActivityResult(int, int, android.content.Intent, android.app.Activity):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.notifyActivityResult(int, int, android.content.Intent, android.app.Activity):void
    }
    public static onActivityResume(android.app.Activity):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.notifyActivityResume(android.app.Activity):void
    }
    public static onActivityRetainNonConfigurationInstance():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.notifyActivityRetainNonConfigurationInstance():void
    }
    public static onActivitySaveInstanceState(android.os.Bundle, android.app.Activity):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.notifyActivitySaveInstanceState(android.os.Bundle, android.app.Activity):void
    }
    public static onActivityStart(android.app.Activity):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.notifyActivityStart(android.app.Activity):void
    }
    public static onActivityStop(android.app.Activity):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.notifyActivityStop(android.app.Activity):void
    }
    public static onActivityWindowFocusChanged(boolean, android.app.Activity):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.notifyActivityWindowFocusChanged(boolean, android.app.Activity):void
    }
    public static onBackPressed():boolean {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.handleBackPressed():boolean
    }
    public static onNewIntent(android.content.Intent, android.app.Activity):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.notifyActivityOnNewIntent(android.content.Intent, android.app.Activity):void
    }
}
