package com.ea.nimble;
// SourceFile: ApplicationLifecycleImpl.java from classes.dex
class ApplicationLifecycleImpl extends com.ea.nimble.Component implements com.ea.nimble.IApplicationLifecycle, com.ea.nimble.LogSource {
    private static final boolean RESTART_ON_CONFIG_CHANGE;
    private java.util.ArrayList m_activityEventCallbacks;
    private java.util.ArrayList m_activityLifecycleCallbacks;
    private java.util.ArrayList m_applicationLifecycleCallbacks;
    private com.ea.nimble.BaseCore m_core;
    private int m_createdActivityCount;
    private int m_runningActivityCount;
    private com.ea.nimble.ApplicationLifecycleImpl$State m_state;

    static <clinit>():void {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->RESTART_ON_CONFIG_CHANGE:boolean
    }
    <init>(com.ea.nimble.BaseCore):void {
        // registers=2, insnsUnits=36, instructions=17, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->INIT:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_createdActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_runningActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityLifecycleCallbacks:java.util.ArrayList
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityEventCallbacks:java.util.ArrayList
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_applicationLifecycleCallbacks:java.util.ArrayList
        // invoke: com.ea.nimble.Component.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    private deleteConsumedDataFromIntent(android.content.Intent):void {
        // registers=4, insnsUnits=41, instructions=20, tries=0
        // const-string: "ea://socialsharing"
        // const-string: "key"
        // const-string: "PushNotification"
        // invoke: android.content.Intent.getData():android.net.Uri
        // invoke: android.content.Intent.getDataString():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: android.content.Intent.removeExtra(java.lang.String):void
        // invoke: android.content.Intent.setData(android.net.Uri):android.content.Intent
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.content.Intent.removeExtra(java.lang.String):void
    }
    private notifyApplicationLaunch(android.content.Intent):void {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.ea.nimble.IApplicationLifecycle$ApplicationLifecycleCallbacks
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_applicationLifecycleCallbacks:java.util.ArrayList
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.IApplicationLifecycle$ApplicationLifecycleCallbacks.onApplicationLaunch(android.content.Intent):void
        // invoke: com.ea.nimble.ApplicationLifecycleImpl.deleteConsumedDataFromIntent(android.content.Intent):void
    }
    private notifyApplicationQuit():void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // type-ref: com.ea.nimble.IApplicationLifecycle$ApplicationLifecycleCallbacks
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_applicationLifecycleCallbacks:java.util.ArrayList
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.IApplicationLifecycle$ApplicationLifecycleCallbacks.onApplicationQuit():void
    }
    private notifyApplicationResume(android.content.Intent):void {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.ea.nimble.IApplicationLifecycle$ApplicationLifecycleCallbacks
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_applicationLifecycleCallbacks:java.util.ArrayList
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.IApplicationLifecycle$ApplicationLifecycleCallbacks.onApplicationResume():void
        // invoke: com.ea.nimble.ApplicationLifecycleImpl.deleteConsumedDataFromIntent(android.content.Intent):void
    }
    private notifyApplicationSuspend():void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // type-ref: com.ea.nimble.IApplicationLifecycle$ApplicationLifecycleCallbacks
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_applicationLifecycleCallbacks:java.util.ArrayList
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.IApplicationLifecycle$ApplicationLifecycleCallbacks.onApplicationSuspend():void
    }
    public getComponentId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.ea.nimble.applicationlifecycle"
    }
    public getLogSourceTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "AppLifecycle"
    }
    public handleBackPressed():boolean {
        // registers=4, insnsUnits=28, instructions=16, tries=0
        // type-ref: com.ea.nimble.IApplicationLifecycle$ActivityEventCallbacks
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityEventCallbacks:java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.IApplicationLifecycle$ActivityEventCallbacks.onBackPressed():boolean
    }
    public notifyActivityCreate(android.os.Bundle, android.app.Activity):void {
        // registers=9, insnsUnits=359, instructions=177, tries=0
        // const-string: "Activity %s CREATE"
        // const-string: "Invalid running acitivity count %d"
        // const-string: "Activity created with state CONFIG_CHANGE but different activity %s and %s"
        // const-string: "Activity created from CONFIG_CHANGE, activity configuration changed"
        // const-string: "Activity created from PAUSE, normal activity switch"
        // const-string: "Activity created from SUSPEND, external activity switch; (new) app restart"
        // const-string: "Activity created with %s state, shouldn't happen"
        // const-string: "Activity created clearly with state %s"
        // const-string: "State after created %s (%d, %d)"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->INIT:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->QUIT:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->CONFIG_CHANGE:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->RESTART_ON_CONFIG_CHANGE:boolean
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityLifecycleCallbacks:java.util.ArrayList
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_runningActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_runningActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->PAUSE:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityLifecycleCallbacks:java.util.ArrayList
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_createdActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_createdActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->SUSPEND:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->RESUME:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityLifecycleCallbacks:java.util.ArrayList
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_createdActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_createdActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_runningActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_runningActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityLifecycleCallbacks:java.util.ArrayList
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_createdActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->LAUNCH:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_runningActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_runningActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_createdActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_runningActivityCount:int
        // invoke: android.app.Activity.getLocalClassName():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getCurrentActivity():android.app.Activity
        // invoke: com.ea.nimble.ApplicationEnvironment.getCurrentActivity():android.app.Activity
        // invoke: android.app.Activity.getLocalClassName():java.lang.String
        // invoke: android.app.Activity.getLocalClassName():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.BaseCore.onApplicationResume():void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks.onActivityCreated(android.app.Activity, android.os.Bundle):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks.onActivityCreated(android.app.Activity, android.os.Bundle):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.BaseCore.onApplicationResume():void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks.onActivityCreated(android.app.Activity, android.os.Bundle):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationLifecycleImpl$State.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationLifecycleImpl$State.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: android.app.Activity.getIntent():android.content.Intent
        // invoke: com.ea.nimble.BaseCore.onApplicationLaunch(android.content.Intent):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks.onActivityCreated(android.app.Activity, android.os.Bundle):void
        // invoke: android.app.Activity.getIntent():android.content.Intent
        // invoke: com.ea.nimble.ApplicationLifecycleImpl.notifyApplicationLaunch(android.content.Intent):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationLifecycleImpl$State.toString():java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public notifyActivityDestroy(android.app.Activity):void {
        // registers=6, insnsUnits=127, instructions=64, tries=0
        // const-string: "Activity %s DESTROY"
        // const-string: "Activity destroy on invalid state %s"
        // const-string: "State after destroy %s (%d, %d)"
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityLifecycleCallbacks:java.util.ArrayList
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->CONFIG_CHANGE:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->SUSPEND:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->RUN:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_createdActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_createdActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->QUIT:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_createdActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_runningActivityCount:int
        // invoke: android.app.Activity.getLocalClassName():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks.onActivityDestroyed(android.app.Activity):void
        // invoke: com.ea.nimble.ApplicationLifecycleImpl$State.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationLifecycleImpl.notifyApplicationQuit():void
        // invoke: com.ea.nimble.BaseCore.onApplicationQuit():void
        // invoke: com.ea.nimble.ApplicationEnvironment.setCurrentActivity(android.app.Activity):void
        // invoke: com.ea.nimble.ApplicationLifecycleImpl$State.toString():java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public notifyActivityOnNewIntent(android.content.Intent, android.app.Activity):void {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.ea.nimble.IApplicationLifecycle$ActivityEventCallbacks
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityEventCallbacks:java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.IApplicationLifecycle$ActivityEventCallbacks.onNewIntent(android.app.Activity, android.content.Intent):void
    }
    public notifyActivityPause(android.app.Activity):void {
        // registers=6, insnsUnits=92, instructions=47, tries=0
        // const-string: "Activity %s PAUSE"
        // const-string: "Activity pause on invalid state %s"
        // const-string: "State after pause %s (%d, %d)"
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityLifecycleCallbacks:java.util.ArrayList
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->RUN:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->PAUSE:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_createdActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_runningActivityCount:int
        // invoke: android.app.Activity.getLocalClassName():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks.onActivityPaused(android.app.Activity):void
        // invoke: android.app.Activity.getLocalClassName():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationLifecycleImpl$State.toString():java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public notifyActivityRestart(android.app.Activity):void {
        // registers=6, insnsUnits=104, instructions=52, tries=0
        // const-string: "Activity %s RESTART"
        // const-string: "Activity restart from PAUSE, normal activity switch"
        // const-string: "Activity restart from SUSPEND, external activity switch; (new) app restart"
        // const-string: "Activity restart with invalid state %s"
        // const-string: "State after restart %s (%d, %d)"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->PAUSE:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->SUSPEND:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->RESUME:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_createdActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_runningActivityCount:int
        // invoke: android.app.Activity.getLocalClassName():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationEnvironment.setCurrentActivity(android.app.Activity):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.BaseCore.onApplicationResume():void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationLifecycleImpl$State.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationLifecycleImpl$State.toString():java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public notifyActivityRestoreInstanceState(android.os.Bundle, android.app.Activity):void {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // const-string: "Activity %s RESTORE_STATE"
        // type-ref: java.lang.Object[]
        // invoke: android.app.Activity.getLocalClassName():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public notifyActivityResult(int, int, android.content.Intent, android.app.Activity):void {
        // registers=7, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.ea.nimble.IApplicationLifecycle$ActivityEventCallbacks
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityEventCallbacks:java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.IApplicationLifecycle$ActivityEventCallbacks.onActivityResult(android.app.Activity, int, int, android.content.Intent):void
    }
    public notifyActivityResume(android.app.Activity):void {
        // registers=6, insnsUnits=104, instructions=52, tries=0
        // const-string: "Activity %s RESUME"
        // const-string: "Activity resume on invalid state %s"
        // const-string: "<NOTE>Please double check if the game's activity hooks ApplicationLifecycle.onActivityRestart() correctly."
        // const-string: "State after resume %s (%d, %d)"
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityLifecycleCallbacks:java.util.ArrayList
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->PAUSE:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->RUN:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_createdActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_runningActivityCount:int
        // invoke: android.app.Activity.getLocalClassName():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationEnvironment.setCurrentActivity(android.app.Activity):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks.onActivityResumed(android.app.Activity):void
        // invoke: com.ea.nimble.ApplicationLifecycleImpl$State.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationLifecycleImpl$State.toString():java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public notifyActivityRetainNonConfigurationInstance():void {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // const-string: "configuration change should happen between onStop() and onDestroy(), but state is %s"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->RESTART_ON_CONFIG_CHANGE:boolean
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->SUSPEND:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->CONFIG_CHANGE:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationLifecycleImpl$State.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public notifyActivitySaveInstanceState(android.os.Bundle, android.app.Activity):void {
        // registers=6, insnsUnits=38, instructions=20, tries=0
        // const-string: "Activity %s SAVE_STATE"
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityLifecycleCallbacks:java.util.ArrayList
        // invoke: android.app.Activity.getLocalClassName():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks.onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void
    }
    public notifyActivityStart(android.app.Activity):void {
        // registers=6, insnsUnits=225, instructions=112, tries=0
        // const-string: "Activity %s START"
        // const-string: "Activity start with LAUNCH state, normal app start"
        // const-string: "Activity start with RESUME state, set to PAUSE"
        // const-string: "Activity start with CONFIG_CHANGE state, set to PAUSE"
        // const-string: "Activity start with PAUSE state, normal activity switch"
        // const-string: "Activity start with invalid state %s"
        // const-string: "State after start %s (%d, %d)"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->LAUNCH:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->PAUSE:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->RESUME:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityLifecycleCallbacks:java.util.ArrayList
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->PAUSE:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->CONFIG_CHANGE:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityLifecycleCallbacks:java.util.ArrayList
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->RESTART_ON_CONFIG_CHANGE:boolean
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->PAUSE:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->PAUSE:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityLifecycleCallbacks:java.util.ArrayList
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_runningActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_runningActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_createdActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_runningActivityCount:int
        // invoke: android.app.Activity.getLocalClassName():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationEnvironment.setCurrentActivity(android.app.Activity):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks.onActivityStarted(android.app.Activity):void
        // invoke: android.app.Activity.getIntent():android.content.Intent
        // invoke: com.ea.nimble.ApplicationLifecycleImpl.notifyApplicationResume(android.content.Intent):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks.onActivityStarted(android.app.Activity):void
        // invoke: android.app.Activity.getIntent():android.content.Intent
        // invoke: com.ea.nimble.ApplicationLifecycleImpl.notifyApplicationResume(android.content.Intent):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks.onActivityStarted(android.app.Activity):void
        // invoke: com.ea.nimble.ApplicationLifecycleImpl$State.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationLifecycleImpl$State.toString():java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public notifyActivityStop(android.app.Activity):void {
        // registers=6, insnsUnits=190, instructions=95, tries=0
        // const-string: "Activity %s STOP"
        // const-string: "Interesting case %s, HIGHLIGHT!!"
        // const-string: "running activity count may be messed"
        // const-string: "Activity stop on invalid state %s"
        // const-string: "State after stop %s (%d, %d)"
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityLifecycleCallbacks:java.util.ArrayList
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_runningActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_runningActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->RESTART_ON_CONFIG_CHANGE:boolean
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->CONFIG_CHANGE:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_runningActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->PAUSE:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->SUSPEND:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->SUSPEND:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->PAUSE:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->SUSPEND:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl$State->RUN:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_state:com.ea.nimble.ApplicationLifecycleImpl$State
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_createdActivityCount:int
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_runningActivityCount:int
        // invoke: android.app.Activity.getLocalClassName():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks.onActivityStopped(android.app.Activity):void
        // invoke: android.app.Activity.isChangingConfigurations():boolean
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: android.app.Activity.isFinishing():boolean
        // invoke: com.ea.nimble.ApplicationLifecycleImpl.notifyApplicationSuspend():void
        // invoke: com.ea.nimble.BaseCore.onApplicationSuspend():void
        // invoke: android.app.Activity.isFinishing():boolean
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationLifecycleImpl.notifyApplicationSuspend():void
        // invoke: com.ea.nimble.BaseCore.onApplicationSuspend():void
        // invoke: com.ea.nimble.ApplicationLifecycleImpl$State.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationLifecycleImpl$State.toString():java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public notifyActivityWindowFocusChanged(boolean, android.app.Activity):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.ea.nimble.IApplicationLifecycle$ActivityEventCallbacks
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityEventCallbacks:java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.IApplicationLifecycle$ActivityEventCallbacks.onWindowFocusChanged(boolean):void
    }
    public registerActivityEventCallbacks(com.ea.nimble.IApplicationLifecycle$ActivityEventCallbacks):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityEventCallbacks:java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public registerActivityLifecycleCallbacks(com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityLifecycleCallbacks:java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public registerApplicationLifecycleCallbacks(com.ea.nimble.IApplicationLifecycle$ApplicationLifecycleCallbacks):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_applicationLifecycleCallbacks:java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    protected teardown():void {
        // registers=2, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityLifecycleCallbacks:java.util.ArrayList
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityEventCallbacks:java.util.ArrayList
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_applicationLifecycleCallbacks:java.util.ArrayList
        // invoke: java.util.ArrayList.clear():void
        // invoke: java.util.ArrayList.clear():void
        // invoke: java.util.ArrayList.clear():void
    }
    public unregisterActivityEventCallbacks(com.ea.nimble.IApplicationLifecycle$ActivityEventCallbacks):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityEventCallbacks:java.util.ArrayList
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
    }
    public unregisterActivityLifecycleCallbacks(com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_activityLifecycleCallbacks:java.util.ArrayList
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
    }
    public unregisterApplicationLifecycleCallbacks(com.ea.nimble.IApplicationLifecycle$ApplicationLifecycleCallbacks):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.ApplicationLifecycleImpl->m_applicationLifecycleCallbacks:java.util.ArrayList
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
    }
}
