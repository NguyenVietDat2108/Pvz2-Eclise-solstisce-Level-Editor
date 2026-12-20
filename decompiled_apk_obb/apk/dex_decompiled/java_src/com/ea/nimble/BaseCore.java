package com.ea.nimble;
// SourceFile: BaseCore.java from classes.dex
class BaseCore implements com.ea.nimble.IApplicationLifecycle$ApplicationLifecycleCallbacks {
    public static final java.lang.String[] NIMBLE_COMPONENTS;
    public static final java.lang.String NIMBLE_COMPONENT_LIST;
    public static final java.lang.String NIMBLE_LOG_SETTING;
    public static final java.lang.String NIMBLE_SERVER_CONFIG;
    protected static com.ea.nimble.BaseCore s_core;
    protected static boolean s_coreDestroyed;
    protected com.ea.nimble.ApplicationEnvironmentImpl m_applicationEnvironment;
    protected com.ea.nimble.IApplicationLifecycle m_applicationLifecycle;
    protected com.ea.nimble.ComponentManager m_componentManager;
    protected com.ea.nimble.NimbleConfiguration m_configuration;
    protected com.ea.nimble.LogImpl m_log;
    protected com.ea.nimble.PersistenceServiceImpl m_persistenceService;
    protected com.ea.nimble.BaseCore$State m_state;

    static <clinit>():void {
        // registers=18, insnsUnits=49, instructions=26, tries=0
        // const-string: "com.ea.nimble.tracking.Tracking"
        // const-string: "com.ea.nimble.tracking.NimbleTrackingSynergyComponent"
        // const-string: "com.ea.nimble.tracking.TrackingEventWrangler"
        // const-string: "com.ea.nimble.identity.NimbleIdentityImpl"
        // const-string: "com.ea.nimble.identity.AuthenticatorOrigin"
        // const-string: "com.ea.nimble.identity.AuthenticatorFacebook"
        // const-string: "com.ea.nimble.identity.AuthenticatorAnonymous"
        // const-string: "com.ea.nimble.friends.NimbleFriendsImpl"
        // const-string: "com.ea.nimble.friends.NimbleOriginFriendsServiceImpl"
        // const-string: "com.ea.nimble.origin.Origin"
        // const-string: "com.ea.nimble.Facebook"
        // const-string: "com.ea.nimble.NimbleAndroidFacebook"
        // const-string: "com.ea.nimble.NimbleAndroidGoogleServiceImpl"
        // const-string: "com.ea.nimble.mtx.googleplay.GooglePlay"
        // const-string: "com.ea.nimble.mtx.amazon.AmazonStore"
        // const-string: "com.ea.nimble.pushtng.PushNotification"
        // const-string: "com.ea.nimble.bridge.NimbleCppApplicationLifeCycle"
        // const-string: "com.ea.nimble.bridge.NimbleCppComponentRegistrar"
        // type-ref: java.lang.String[]
        // field-ref: com.ea.nimble.BaseCore->NIMBLE_COMPONENTS:java.lang.String[]
        // field-ref: com.ea.nimble.BaseCore->s_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.BaseCore->s_coreDestroyed:boolean
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private destroy():void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "NIMBLE DESTROY for Android will keep Core and Static components alive"
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public static getInstance():com.ea.nimble.BaseCore {
        // registers=6, insnsUnits=61, instructions=34, tries=1
        // const-string: "Nimble"
        // const-string: "NIMBLE VERSION %s (Build %s)"
        // const-string: "1.54.0.25"
        // const-string: "1.54.0.25.0127"
        // const-string: "Cannot revive destroyed BaseCore, please utilizesetupNimble() and tearDownNimble() explicitly to extend longevity to match your expectation."
        // type-ref: com.ea.nimble.BaseCore
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.BaseCore
        // type-ref: java.lang.AssertionError
        // field-ref: com.ea.nimble.BaseCore->s_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.BaseCore->s_coreDestroyed:boolean
        // field-ref: com.ea.nimble.BaseCore->s_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.BaseCore->s_core:com.ea.nimble.BaseCore
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.ea.nimble.BaseCore.<init>():void
        // invoke: com.ea.nimble.BaseCore.initialize():void
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    private initialize():void {
        // registers=12, insnsUnits=395, instructions=176, tries=2
        // const-string: "Nimble"
        // const-string: "Method "
        // const-string: "com.ea.nimble.applicationEnvironment"
        // const-string: "com.ea.nimble.NimbleLog"
        // const-string: "com.ea.nimble.persistence"
        // const-string: "com.ea.nimble.network"
        // const-string: "com.ea.nimble.synergyidmanager"
        // const-string: "com.ea.nimble.synergyEnvironment"
        // const-string: "com.ea.nimble.synergynetwork"
        // const-string: "com.ea.nimble.operationaltelemetrydispatch"
        // const-string: "com.ea.nimble.base.localNotifications"
        // const-string: "initialize"
        // const-string: "Component "
        // const-string: " not found"
        // const-string: "No method "
        // const-string: ".initialize()"
        // const-string: ".initialize() threw an exception"
        // const-string: ".initialize() is not accessible"
        // const-string: ".initialize() should take no arguments"
        // const-string: ".initialize() should be static"
        // const-string: "This application is NOT signed with a valid certificate. MTX may not work correctly with this application"
        // const-string: "This application is signed with a valid certificate."
        // const-string: "Unable to verify application signature. Message: %s"
        // type-ref: com.ea.nimble.ComponentManager
        // type-ref: com.ea.nimble.ApplicationLifecycleImpl
        // type-ref: com.ea.nimble.ApplicationEnvironmentImpl
        // type-ref: com.ea.nimble.LogImpl
        // type-ref: com.ea.nimble.PersistenceServiceImpl
        // type-ref: com.ea.nimble.NetworkImpl
        // type-ref: com.ea.nimble.SynergyEnvironmentImpl
        // type-ref: com.ea.nimble.SynergyNetworkImpl
        // type-ref: com.ea.nimble.SynergyIdManagerImpl
        // type-ref: com.ea.nimble.OperationalTelemetryDispatchImpl
        // type-ref: com.ea.nimble.NimbleLocalNotificationsImpl
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.BaseCore$State->INACTIVE:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore->m_applicationLifecycle:com.ea.nimble.IApplicationLifecycle
        // field-ref: com.ea.nimble.BaseCore->m_applicationEnvironment:com.ea.nimble.ApplicationEnvironmentImpl
        // field-ref: com.ea.nimble.BaseCore->m_log:com.ea.nimble.LogImpl
        // field-ref: com.ea.nimble.BaseCore->m_persistenceService:com.ea.nimble.PersistenceServiceImpl
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore->m_applicationEnvironment:com.ea.nimble.ApplicationEnvironmentImpl
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore->m_log:com.ea.nimble.LogImpl
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore->m_persistenceService:com.ea.nimble.PersistenceServiceImpl
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore->NIMBLE_COMPONENTS:java.lang.String[]
        // invoke: com.ea.nimble.BaseCore.loadConfiguration():void
        // invoke: com.ea.nimble.ComponentManager.<init>():void
        // invoke: com.ea.nimble.ApplicationLifecycleImpl.<init>(com.ea.nimble.BaseCore):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.<init>(com.ea.nimble.BaseCore):void
        // invoke: com.ea.nimble.Log.getComponent():com.ea.nimble.ILog
        // invoke: com.ea.nimble.LogImpl.connectToCore(com.ea.nimble.BaseCore):void
        // invoke: com.ea.nimble.PersistenceServiceImpl.<init>():void
        // invoke: com.ea.nimble.NetworkImpl.<init>():void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.<init>(com.ea.nimble.BaseCore):void
        // invoke: com.ea.nimble.SynergyNetworkImpl.<init>():void
        // invoke: com.ea.nimble.SynergyIdManagerImpl.<init>():void
        // invoke: com.ea.nimble.OperationalTelemetryDispatchImpl.<init>():void
        // invoke: com.ea.nimble.NimbleLocalNotificationsImpl.<init>():void
        // invoke: com.ea.nimble.ComponentManager.registerComponent(com.ea.nimble.Component, java.lang.String):void
        // invoke: com.ea.nimble.ComponentManager.registerComponent(com.ea.nimble.Component, java.lang.String):void
        // invoke: com.ea.nimble.ComponentManager.registerComponent(com.ea.nimble.Component, java.lang.String):void
        // invoke: com.ea.nimble.ComponentManager.registerComponent(com.ea.nimble.Component, java.lang.String):void
        // invoke: com.ea.nimble.ComponentManager.registerComponent(com.ea.nimble.Component, java.lang.String):void
        // invoke: com.ea.nimble.ComponentManager.registerComponent(com.ea.nimble.Component, java.lang.String):void
        // invoke: com.ea.nimble.ComponentManager.registerComponent(com.ea.nimble.Component, java.lang.String):void
        // invoke: com.ea.nimble.ComponentManager.registerComponent(com.ea.nimble.Component, java.lang.String):void
        // invoke: com.ea.nimble.ComponentManager.registerComponent(com.ea.nimble.Component, java.lang.String):void
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.reflect.InvocationTargetException.printStackTrace():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: com.ea.nimble.BaseCore.isAppSigned(android.content.Context):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    protected static injectMock(com.ea.nimble.BaseCore):void {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // const-string: "BaseCore"
        // field-ref: com.ea.nimble.BaseCore->s_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.BaseCore->s_coreDestroyed:boolean
        // field-ref: com.ea.nimble.BaseCore->s_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.BaseCore->s_coreDestroyed:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
    }
    private isAppSigned(android.content.Context):boolean {
        // registers=9, insnsUnits=102, instructions=59, tries=2
        // const-string: "CN=Android Debug,O=Android,C=US"
        // const-string: "Could not get Package Manager"
        // const-string: "X.509"
        // type-ref: javax.security.auth.x500.X500Principal
        // type-ref: java.lang.Object[]
        // type-ref: java.io.ByteArrayInputStream
        // type-ref: java.security.cert.X509Certificate
        // field-ref: android.content.pm.PackageInfo->signatures:android.content.pm.Signature[]
        // invoke: javax.security.auth.x500.X500Principal.<init>(java.lang.String):void
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: java.security.cert.CertificateFactory.getInstance(java.lang.String):java.security.cert.CertificateFactory
        // invoke: android.content.pm.Signature.toByteArray():byte[]
        // invoke: java.io.ByteArrayInputStream.<init>(byte[]):void
        // invoke: java.security.cert.CertificateFactory.generateCertificate(java.io.InputStream):java.security.cert.Certificate
        // invoke: java.security.cert.X509Certificate.getSubjectX500Principal():javax.security.auth.x500.X500Principal
        // invoke: javax.security.auth.x500.X500Principal.equals(java.lang.Object):boolean
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: java.security.cert.CertificateException.printStackTrace():void
        // invoke: android.content.pm.PackageManager$NameNotFoundException.printStackTrace():void
    }
    private loadConfiguration():void {
        // registers=3, insnsUnits=46, instructions=23, tries=0
        // const-string: "BaseCore"
        // const-string: "com.ea.nimble.configuration"
        // const-string: "Nimble"
        // const-string: "WARNING! Cannot find valid NimbleConfiguration from AndroidManifest.xml"
        // field-ref: com.ea.nimble.BaseCore->m_configuration:com.ea.nimble.NimbleConfiguration
        // field-ref: com.ea.nimble.NimbleConfiguration->UNKNOWN:com.ea.nimble.NimbleConfiguration
        // field-ref: com.ea.nimble.BaseCore->m_configuration:com.ea.nimble.NimbleConfiguration
        // field-ref: com.ea.nimble.NimbleConfiguration->CUSTOMIZED:com.ea.nimble.NimbleConfiguration
        // field-ref: com.ea.nimble.NimbleConfiguration->LIVE:com.ea.nimble.NimbleConfiguration
        // field-ref: com.ea.nimble.BaseCore->m_configuration:com.ea.nimble.NimbleConfiguration
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.getConfigValueAsString(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.NimbleConfiguration.fromName(java.lang.String):com.ea.nimble.NimbleConfiguration
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public activeValidate():com.ea.nimble.BaseCore {
        // registers=5, insnsUnits=49, instructions=27, tries=0
        // const-string: "Accessing component after destroy, only static components are available right now."
        // const-string: "Access NimbleBaseCore after clean up, call setupNimble() explicitly again to activate it."
        // const-string: "Access NimbleBaseCore before setup, call setupNimble() explicitly to activate it."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.BaseCore$2->$SwitchMap$com$ea$nimble$BaseCore$State:int[]
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.BaseCore$State.ordinal():int
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public getApplicationEnvironment():com.ea.nimble.IApplicationEnvironment {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.BaseCore->m_applicationEnvironment:com.ea.nimble.ApplicationEnvironmentImpl
    }
    public getApplicationLifecycle():com.ea.nimble.IApplicationLifecycle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.BaseCore->m_applicationLifecycle:com.ea.nimble.IApplicationLifecycle
    }
    public getComponentManager():com.ea.nimble.ComponentManager {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
    }
    public getConfiguration():com.ea.nimble.NimbleConfiguration {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.BaseCore->m_configuration:com.ea.nimble.NimbleConfiguration
    }
    public getLog():com.ea.nimble.ILog {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.BaseCore->m_log:com.ea.nimble.LogImpl
    }
    public getPersistenceService():com.ea.nimble.IPersistenceService {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.BaseCore->m_persistenceService:com.ea.nimble.PersistenceServiceImpl
    }
    public getSettings(java.lang.String):java.util.Map {
        // registers=6, insnsUnits=49, instructions=26, tries=0
        // const-string: "setting::log"
        // const-string: "nimble_log"
        // const-string: "xml"
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.ApplicationEnvironment.getCurrentActivity():android.app.Activity
        // invoke: android.app.Activity.getPackageName():java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: com.ea.nimble.Utility.parseXmlFile(int):java.util.Map
    }
    public isActive():boolean {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // const-string: "BaseCore"
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore$State->AUTO_SETUP:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore$State->MANUAL_SETUP:com.ea.nimble.BaseCore$State
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
    }
    public onApplicationLaunch(android.content.Intent):void {
        // registers=3, insnsUnits=71, instructions=36, tries=1
        // const-string: "nimble.notification.componentIndependentSetupFinished"
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore$State->INACTIVE:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore$State->DESTROY:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore$State->FAKE_DESTROY:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore$State->AUTO_SETUP:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore$State->QUITTING:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore$State->MANUAL_SETUP:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore$State->AUTO_SETUP:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore$State->INACTIVE:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // invoke: com.ea.nimble.ComponentManager.resume():void
        // invoke: com.ea.nimble.ComponentManager.resume():void
        // invoke: com.ea.nimble.ComponentManager.setup():void
        // invoke: com.ea.nimble.Utility.sendBroadcast(java.lang.String):void
        // invoke: com.ea.nimble.ComponentManager.restore():void
    }
    public onApplicationQuit():void {
        // registers=4, insnsUnits=63, instructions=35, tries=0
        // const-string: "Double app quit, something must be wrong."
        // const-string: "No app start before app quit, something must be wrong."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.BaseCore$2->$SwitchMap$com$ea$nimble$BaseCore$State:int[]
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore$State->QUITTING:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore$State->FAKE_DESTROY:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // invoke: com.ea.nimble.BaseCore$State.ordinal():int
        // invoke: com.ea.nimble.ComponentManager.suspend():void
        // invoke: com.ea.nimble.ComponentManager.suspend():void
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public onApplicationResume():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore$State->MANUAL_SETUP:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore$State->AUTO_SETUP:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // invoke: com.ea.nimble.ComponentManager.resume():void
    }
    public onApplicationSuspend():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore$State->MANUAL_SETUP:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore$State->AUTO_SETUP:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // invoke: com.ea.nimble.ComponentManager.suspend():void
    }
    public restartWithConfiguration(com.ea.nimble.NimbleConfiguration):void {
        // registers=6, insnsUnits=53, instructions=24, tries=0
        // const-string: ">>>>>>>>>>>>>>>>>>>>>>"
        // const-string: "restartWithConfiguration should not be used in an integration. This function is for QA testing purposes."
        // const-string: "Cannot restart nimble with unknown configuration"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: android.os.Handler
        // type-ref: com.ea.nimble.BaseCore$1
        // field-ref: com.ea.nimble.NimbleConfiguration->UNKNOWN:com.ea.nimble.NimbleConfiguration
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ea.nimble.BaseCore$1.<init>(com.ea.nimble.BaseCore, com.ea.nimble.NimbleConfiguration):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public setup():void {
        // registers=3, insnsUnits=70, instructions=26, tries=0
        // const-string: "Multiple setupNimble() calls without teardownNimble()."
        // const-string: "nimble.notification.componentIndependentSetupFinished"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.BaseCore$2->$SwitchMap$com$ea$nimble$BaseCore$State:int[]
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore$State->MANUAL_SETUP:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore$State->MANUAL_SETUP:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.BaseCore$State.ordinal():int
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ComponentManager.setup():void
        // invoke: com.ea.nimble.Utility.sendBroadcast(java.lang.String):void
        // invoke: com.ea.nimble.ComponentManager.restore():void
    }
    public teardown():void {
        // registers=3, insnsUnits=86, instructions=33, tries=0
        // const-string: "Multiple teardownNimble() calls without setupNibmle()."
        // const-string: "Cannot teardownNimble() before setupNimble()."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.BaseCore$2->$SwitchMap$com$ea$nimble$BaseCore$State:int[]
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore$State->MANUAL_TEARDOWN:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore$State->MANUAL_TEARDOWN:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.BaseCore$State.ordinal():int
        // invoke: com.ea.nimble.ComponentManager.cleanup():void
        // invoke: com.ea.nimble.ComponentManager.teardown():void
        // invoke: com.ea.nimble.BaseCore.destroy():void
        // invoke: com.ea.nimble.ComponentManager.cleanup():void
        // invoke: com.ea.nimble.ComponentManager.teardown():void
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
}
