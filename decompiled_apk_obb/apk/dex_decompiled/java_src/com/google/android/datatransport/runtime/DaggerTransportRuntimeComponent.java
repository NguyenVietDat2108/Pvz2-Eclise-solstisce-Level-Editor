package com.google.android.datatransport.runtime;
// SourceFile: DaggerTransportRuntimeComponent.java from classes.dex
final class DaggerTransportRuntimeComponent extends com.google.android.datatransport.runtime.TransportRuntimeComponent {
    private javax.inject.Provider configProvider;
    private javax.inject.Provider creationContextFactoryProvider;
    private javax.inject.Provider defaultSchedulerProvider;
    private javax.inject.Provider executorProvider;
    private javax.inject.Provider metadataBackendRegistryProvider;
    private javax.inject.Provider packageNameProvider;
    private javax.inject.Provider sQLiteEventStoreProvider;
    private javax.inject.Provider schemaManagerProvider;
    private javax.inject.Provider setApplicationContextProvider;
    private javax.inject.Provider transportRuntimeProvider;
    private javax.inject.Provider uploaderProvider;
    private javax.inject.Provider workInitializerProvider;
    private javax.inject.Provider workSchedulerProvider;

    private <init>(android.content.Context):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.TransportRuntimeComponent.<init>():void
        // invoke: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent.initialize(android.content.Context):void
    }
    <init>(android.content.Context, com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent.<init>(android.content.Context):void
    }
    public static builder():com.google.android.datatransport.runtime.TransportRuntimeComponent$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent$Builder
        // invoke: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent$Builder.<init>(com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent$1):void
    }
    private initialize(android.content.Context):void {
        // registers=11, insnsUnits=192, instructions=97, tries=0
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->executorProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->setApplicationContextProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->creationContextFactoryProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->setApplicationContextProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->metadataBackendRegistryProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->setApplicationContextProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->schemaManagerProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->setApplicationContextProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->packageNameProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->schemaManagerProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->packageNameProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->sQLiteEventStoreProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->configProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->setApplicationContextProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->sQLiteEventStoreProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->workSchedulerProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->executorProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->metadataBackendRegistryProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->sQLiteEventStoreProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->defaultSchedulerProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->setApplicationContextProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->metadataBackendRegistryProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->sQLiteEventStoreProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->workSchedulerProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->executorProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->sQLiteEventStoreProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->uploaderProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->executorProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->sQLiteEventStoreProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->workSchedulerProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->workInitializerProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->defaultSchedulerProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->uploaderProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->workInitializerProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->transportRuntimeProvider:javax.inject.Provider
        // invoke: com.google.android.datatransport.runtime.ExecutionModule_ExecutorFactory.create():com.google.android.datatransport.runtime.ExecutionModule_ExecutorFactory
        // invoke: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck.provider(javax.inject.Provider):javax.inject.Provider
        // invoke: com.google.android.datatransport.runtime.dagger.internal.InstanceFactory.create(java.lang.Object):com.google.android.datatransport.runtime.dagger.internal.Factory
        // invoke: com.google.android.datatransport.runtime.time.TimeModule_EventClockFactory.create():com.google.android.datatransport.runtime.time.TimeModule_EventClockFactory
        // invoke: com.google.android.datatransport.runtime.time.TimeModule_UptimeClockFactory.create():com.google.android.datatransport.runtime.time.TimeModule_UptimeClockFactory
        // invoke: com.google.android.datatransport.runtime.backends.CreationContextFactory_Factory.create(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):com.google.android.datatransport.runtime.backends.CreationContextFactory_Factory
        // invoke: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry_Factory.create(javax.inject.Provider, javax.inject.Provider):com.google.android.datatransport.runtime.backends.MetadataBackendRegistry_Factory
        // invoke: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck.provider(javax.inject.Provider):javax.inject.Provider
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_DbNameFactory.create():com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_DbNameFactory
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_SchemaVersionFactory.create():com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_SchemaVersionFactory
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager_Factory.create(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager_Factory
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_PackageNameFactory.create(javax.inject.Provider):com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_PackageNameFactory
        // invoke: com.google.android.datatransport.runtime.time.TimeModule_EventClockFactory.create():com.google.android.datatransport.runtime.time.TimeModule_EventClockFactory
        // invoke: com.google.android.datatransport.runtime.time.TimeModule_UptimeClockFactory.create():com.google.android.datatransport.runtime.time.TimeModule_UptimeClockFactory
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_StoreConfigFactory.create():com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_StoreConfigFactory
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore_Factory.create(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore_Factory
        // invoke: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck.provider(javax.inject.Provider):javax.inject.Provider
        // invoke: com.google.android.datatransport.runtime.time.TimeModule_EventClockFactory.create():com.google.android.datatransport.runtime.time.TimeModule_EventClockFactory
        // invoke: com.google.android.datatransport.runtime.scheduling.SchedulingConfigModule_ConfigFactory.create(javax.inject.Provider):com.google.android.datatransport.runtime.scheduling.SchedulingConfigModule_ConfigFactory
        // invoke: com.google.android.datatransport.runtime.time.TimeModule_UptimeClockFactory.create():com.google.android.datatransport.runtime.time.TimeModule_UptimeClockFactory
        // invoke: com.google.android.datatransport.runtime.scheduling.SchedulingModule_WorkSchedulerFactory.create(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):com.google.android.datatransport.runtime.scheduling.SchedulingModule_WorkSchedulerFactory
        // invoke: com.google.android.datatransport.runtime.scheduling.DefaultScheduler_Factory.create(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):com.google.android.datatransport.runtime.scheduling.DefaultScheduler_Factory
        // invoke: com.google.android.datatransport.runtime.time.TimeModule_EventClockFactory.create():com.google.android.datatransport.runtime.time.TimeModule_EventClockFactory
        // invoke: com.google.android.datatransport.runtime.time.TimeModule_UptimeClockFactory.create():com.google.android.datatransport.runtime.time.TimeModule_UptimeClockFactory
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory.create(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer_Factory.create(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer_Factory
        // invoke: com.google.android.datatransport.runtime.time.TimeModule_EventClockFactory.create():com.google.android.datatransport.runtime.time.TimeModule_EventClockFactory
        // invoke: com.google.android.datatransport.runtime.time.TimeModule_UptimeClockFactory.create():com.google.android.datatransport.runtime.time.TimeModule_UptimeClockFactory
        // invoke: com.google.android.datatransport.runtime.TransportRuntime_Factory.create(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):com.google.android.datatransport.runtime.TransportRuntime_Factory
        // invoke: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck.provider(javax.inject.Provider):javax.inject.Provider
    }
    getEventStore():com.google.android.datatransport.runtime.scheduling.persistence.EventStore {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.EventStore
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->sQLiteEventStoreProvider:javax.inject.Provider
        // invoke: javax.inject.Provider.get():java.lang.Object
    }
    getTransportRuntime():com.google.android.datatransport.runtime.TransportRuntime {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.runtime.TransportRuntime
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent->transportRuntimeProvider:javax.inject.Provider
        // invoke: javax.inject.Provider.get():java.lang.Object
    }
}
