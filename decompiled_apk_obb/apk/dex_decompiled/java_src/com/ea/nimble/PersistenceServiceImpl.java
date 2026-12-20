package com.ea.nimble;
// SourceFile: PersistenceServiceImpl.java from classes.dex
public class PersistenceServiceImpl extends com.ea.nimble.Component implements com.ea.nimble.IPersistenceService, com.ea.nimble.LogSource {
    private com.ea.nimble.Encryptor m_encryptor;
    protected java.util.concurrent.ConcurrentMap m_persistences;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.Component.<init>():void
    }
    private deletePath(java.lang.String):boolean {
        // registers=6, insnsUnits=41, instructions=21, tries=0
        // type-ref: java.io.File
        // type-ref: java.io.File
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.list():java.lang.String[]
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.ea.nimble.PersistenceServiceImpl.deletePath(java.lang.String):boolean
        // invoke: java.io.File.delete():boolean
    }
    private loadPersistenceById(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence {
        // registers=8, insnsUnits=88, instructions=47, tries=1
        // const-string: "-"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ea.nimble.Persistence
        // type-ref: java.io.File
        // type-ref: com.ea.nimble.Persistence
        // field-ref: com.ea.nimble.Persistence->s_dataLock:java.lang.Object
        // field-ref: com.ea.nimble.PersistenceServiceImpl->m_persistences:java.util.concurrent.ConcurrentMap
        // field-ref: com.ea.nimble.PersistenceServiceImpl->m_encryptor:com.ea.nimble.Encryptor
        // field-ref: com.ea.nimble.PersistenceServiceImpl->m_persistences:java.util.concurrent.ConcurrentMap
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.Persistence$Storage.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.concurrent.ConcurrentMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Persistence.getPersistencePath(java.lang.String, com.ea.nimble.Persistence$Storage):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: com.ea.nimble.Persistence.<init>(java.lang.String, com.ea.nimble.Persistence$Storage, com.ea.nimble.Encryptor):void
        // invoke: com.ea.nimble.Persistence.restore(boolean, android.content.Context):void
        // invoke: java.util.concurrent.ConcurrentMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private synchronize():void {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // type-ref: com.ea.nimble.Persistence
        // field-ref: com.ea.nimble.PersistenceServiceImpl->m_persistences:java.util.concurrent.ConcurrentMap
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.concurrent.ConcurrentMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.Persistence.synchronize():void
    }
    public cleanPersistenceReference(java.lang.String, com.ea.nimble.Persistence$Storage):void {
        // registers=6, insnsUnits=75, instructions=36, tries=1
        // const-string: "Invalid identifier "
        // const-string: " for persistence"
        // const-string: "-"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ea.nimble.Persistence->s_dataLock:java.lang.Object
        // field-ref: com.ea.nimble.PersistenceServiceImpl->m_persistences:java.util.concurrent.ConcurrentMap
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.Persistence$Storage.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.concurrent.ConcurrentMap.remove(java.lang.Object):java.lang.Object
    }
    public getComponentId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.ea.nimble.persistence"
    }
    public getLogSourceTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "Persistence"
    }
    public getPersistence(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence {
        // registers=7, insnsUnits=91, instructions=45, tries=1
        // const-string: "Invalid identifier "
        // const-string: " for persistence"
        // const-string: "-"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Persistence
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ea.nimble.Persistence->s_dataLock:java.lang.Object
        // field-ref: com.ea.nimble.PersistenceServiceImpl->m_encryptor:com.ea.nimble.Encryptor
        // field-ref: com.ea.nimble.PersistenceServiceImpl->m_persistences:java.util.concurrent.ConcurrentMap
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.PersistenceServiceImpl.loadPersistenceById(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Persistence.<init>(java.lang.String, com.ea.nimble.Persistence$Storage, com.ea.nimble.Encryptor):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.Persistence$Storage.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.concurrent.ConcurrentMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public migratePersistence(java.lang.String, com.ea.nimble.Persistence$Storage, java.lang.String, com.ea.nimble.PersistenceService$PersistenceMergePolicy):void {
        // registers=9, insnsUnits=167, instructions=79, tries=1
        // const-string: "-"
        // const-string: "Could not delete file: "
        // const-string: "Invalid identifiers "
        // const-string: " or "
        // const-string: " for component persistence"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Persistence
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence->s_dataLock:java.lang.Object
        // field-ref: com.ea.nimble.PersistenceService$PersistenceMergePolicy->OVERWRITE:com.ea.nimble.PersistenceService$PersistenceMergePolicy
        // field-ref: com.ea.nimble.PersistenceServiceImpl->m_persistences:java.util.concurrent.ConcurrentMap
        // field-ref: com.ea.nimble.PersistenceServiceImpl->m_persistences:java.util.concurrent.ConcurrentMap
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.Persistence$Storage.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.PersistenceServiceImpl.loadPersistenceById(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: java.util.concurrent.ConcurrentMap.remove(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Persistence.getPersistencePath(java.lang.String, com.ea.nimble.Persistence$Storage):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.PersistenceServiceImpl.loadPersistenceById(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Persistence.<init>(com.ea.nimble.Persistence, java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Persistence.synchronize():void
        // invoke: com.ea.nimble.Persistence.merge(com.ea.nimble.Persistence, com.ea.nimble.PersistenceService$PersistenceMergePolicy):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public removePersistence(java.lang.String, com.ea.nimble.Persistence$Storage):void {
        // registers=4, insnsUnits=42, instructions=19, tries=0
        // const-string: "Invalid identifier "
        // const-string: " for persistence"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.PersistenceServiceImpl.cleanPersistenceReference(java.lang.String, com.ea.nimble.Persistence$Storage):void
    }
    public setup():void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: com.ea.nimble.Encryptor
        // field-ref: com.ea.nimble.PersistenceServiceImpl->m_persistences:java.util.concurrent.ConcurrentMap
        // field-ref: com.ea.nimble.PersistenceServiceImpl->m_encryptor:com.ea.nimble.Encryptor
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: com.ea.nimble.Encryptor.<init>():void
    }
    public suspend():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.PersistenceServiceImpl.synchronize():void
    }
    public teardown():void {
        // registers=3, insnsUnits=16, instructions=11, tries=1
        // field-ref: com.ea.nimble.Persistence->s_dataLock:java.lang.Object
        // field-ref: com.ea.nimble.PersistenceServiceImpl->m_persistences:java.util.concurrent.ConcurrentMap
        // field-ref: com.ea.nimble.PersistenceServiceImpl->m_encryptor:com.ea.nimble.Encryptor
        // invoke: com.ea.nimble.PersistenceServiceImpl.synchronize():void
    }
    public wipeAllDataAndForceTerminate():void {
        // registers=7, insnsUnits=165, instructions=77, tries=1
        // const-string: "!!! Wipe begin !!!"
        // const-string: "Clearing DOC folder"
        // const-string: "Successfully deleted doc directory"
        // const-string: "Failed to delete doc directory"
        // const-string: "Clearing TEMP folder"
        // const-string: "Successfully deleted temp directory"
        // const-string: "Failed to delete temp directory"
        // const-string: "Clearing CACHE folder"
        // const-string: "Successfully deleted cache directory"
        // const-string: "Failed to delete cache directory"
        // const-string: "!!! Wipe complete. Force terminating the application !!!"
        // const-string: "!!! Wipe exception !!!\n"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getDocumentPath():java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getTempPath():java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getCachePath():java.lang.String
        // invoke: com.ea.nimble.BaseCore.getInstance():com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.BaseCore.onApplicationQuit():void
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.PersistenceServiceImpl.deletePath(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.PersistenceServiceImpl.deletePath(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.PersistenceServiceImpl.deletePath(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.System.exit(int):void
    }
}
