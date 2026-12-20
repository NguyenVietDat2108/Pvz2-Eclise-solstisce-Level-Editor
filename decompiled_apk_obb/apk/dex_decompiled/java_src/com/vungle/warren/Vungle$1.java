package com.vungle.warren;
// SourceFile: Vungle.java from classes2.dex
class Vungle$1 implements java.lang.Runnable {
    final java.lang.String val$appId;
    final android.content.Context val$context;
    final com.vungle.warren.RuntimeValues val$runtimeValues;
    final com.vungle.warren.ServiceLocator val$serviceLocator;

    <init>(java.lang.String, com.vungle.warren.RuntimeValues, com.vungle.warren.ServiceLocator, android.content.Context):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.vungle.warren.Vungle$1->val$appId:java.lang.String
        // field-ref: com.vungle.warren.Vungle$1->val$runtimeValues:com.vungle.warren.RuntimeValues
        // field-ref: com.vungle.warren.Vungle$1->val$serviceLocator:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.Vungle$1->val$context:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=12, insnsUnits=405, instructions=194, tries=2
        // const-string: "consentIsImportantToVungle"
        // const-string: "ccpaIsImportantToVungle"
        // const-string: "appId"
        // type-ref: com.vungle.warren.InitCallback
        // type-ref: com.vungle.warren.log.LogManager
        // type-ref: com.vungle.warren.log.LogManager
        // type-ref: com.vungle.warren.persistence.CacheManager
        // type-ref: com.vungle.warren.persistence.CacheManager
        // type-ref: com.vungle.warren.VungleSettings
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.VungleApiClient
        // type-ref: com.vungle.warren.VungleApiClient
        // type-ref: com.vungle.warren.tasks.JobRunner
        // type-ref: com.vungle.warren.tasks.JobRunner
        // type-ref: com.vungle.warren.AdLoader
        // type-ref: com.vungle.warren.AdLoader
        // type-ref: com.vungle.warren.Vungle$Consent
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.Vungle$Consent
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.tasks.JobRunner
        // type-ref: com.vungle.warren.tasks.JobRunner
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle$1->val$appId:java.lang.String
        // field-ref: com.vungle.warren.Vungle$1->val$runtimeValues:com.vungle.warren.RuntimeValues
        // field-ref: com.vungle.warren.RuntimeValues->initCallback:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.Vungle$1->val$serviceLocator:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.VungleLogger$LoggerLevel->DEBUG:com.vungle.warren.VungleLogger$LoggerLevel
        // field-ref: com.vungle.warren.Vungle$1->val$serviceLocator:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.Vungle$1->val$runtimeValues:com.vungle.warren.RuntimeValues
        // field-ref: com.vungle.warren.RuntimeValues->settings:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle$1->val$context:android.content.Context
        // field-ref: com.vungle.warren.Vungle$1->val$serviceLocator:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.Vungle$1->val$serviceLocator:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.Vungle$1->val$serviceLocator:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.Vungle$1->val$serviceLocator:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle$1->val$serviceLocator:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.Vungle$1->val$appId:java.lang.String
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle$1->val$serviceLocator:com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.Vungle.access$002(com.vungle.warren.Vungle, java.lang.String):java.lang.String
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.vungle.warren.Vungle.access$100():java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.getAndSet(boolean):boolean
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.VungleLogger.setupLoggerWithLogLevel(com.vungle.warren.log.LogManager, com.vungle.warren.VungleLogger$LoggerLevel, int):void
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.vungle.warren.persistence.CacheManager.getBytesAvailable():long
        // invoke: com.vungle.warren.VungleSettings.getMinimumSpaceForInit():long
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.access$200(com.vungle.warren.InitCallback, com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.Vungle.deInit():void
        // invoke: com.vungle.warren.Vungle.access$300():com.vungle.warren.persistence.CacheManager$Listener
        // invoke: com.vungle.warren.persistence.CacheManager.addListener(com.vungle.warren.persistence.CacheManager$Listener):void
        // invoke: com.vungle.warren.Vungle.access$402(com.vungle.warren.Vungle, android.content.Context):android.content.Context
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.persistence.Repository.init():void
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.VungleApiClient.init():void
        // invoke: com.vungle.warren.VungleSettings.getAndroidIdOptOut():boolean
        // invoke: com.vungle.warren.VungleApiClient.setDefaultIdFallbackDisabled(boolean):void
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.AdLoader.init(com.vungle.warren.tasks.JobRunner):void
        // invoke: com.vungle.warren.Vungle.access$500(com.vungle.warren.Vungle):java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.vungle.warren.Vungle.access$500(com.vungle.warren.Vungle):java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.vungle.warren.Vungle.access$600(com.vungle.warren.Vungle):java.lang.String
        // invoke: com.vungle.warren.Vungle.access$700(com.vungle.warren.persistence.Repository, com.vungle.warren.Vungle$Consent, java.lang.String):void
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.Vungle.access$500(com.vungle.warren.Vungle):java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.vungle.warren.Vungle.access$602(com.vungle.warren.Vungle, java.lang.String):java.lang.String
        // invoke: com.vungle.warren.Vungle.access$500(com.vungle.warren.Vungle):java.util.concurrent.atomic.AtomicReference
        // invoke: com.vungle.warren.Vungle.access$800(com.vungle.warren.model.Cookie):com.vungle.warren.Vungle$Consent
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.vungle.warren.Vungle.access$900(com.vungle.warren.model.Cookie):java.lang.String
        // invoke: com.vungle.warren.Vungle.access$602(com.vungle.warren.Vungle, java.lang.String):java.lang.String
        // invoke: com.vungle.warren.Vungle.access$1000(com.vungle.warren.Vungle):java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.vungle.warren.Vungle.access$1000(com.vungle.warren.Vungle):java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.vungle.warren.Vungle.access$1100(com.vungle.warren.persistence.Repository, com.vungle.warren.Vungle$Consent):void
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.Vungle.access$1000(com.vungle.warren.Vungle):java.util.concurrent.atomic.AtomicReference
        // invoke: com.vungle.warren.Vungle.access$1200(com.vungle.warren.model.Cookie):com.vungle.warren.Vungle$Consent
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.access$200(com.vungle.warren.InitCallback, com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.Vungle.deInit():void
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.model.Cookie.<init>(java.lang.String):void
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
        // invoke: com.vungle.warren.Vungle.access$1400(com.vungle.warren.Vungle, com.vungle.warren.InitCallback, boolean):void
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.tasks.AnalyticsJob.makeJob(int, java.lang.String, java.lang.String[], int):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobRunner.execute(com.vungle.warren.tasks.JobInfo):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.Vungle.access$200(com.vungle.warren.InitCallback, com.vungle.warren.error.VungleException):void
        // invoke: com.vungle.warren.Vungle.access$1300():java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
}
