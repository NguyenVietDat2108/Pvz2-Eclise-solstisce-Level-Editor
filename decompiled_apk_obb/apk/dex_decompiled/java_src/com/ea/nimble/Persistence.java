package com.ea.nimble;
// SourceFile: Persistence.java from classes.dex
public class Persistence implements com.ea.nimble.LogSource {
    private static int PERSISTENCE_VERSION;
    static final java.lang.Object s_dataLock;
    private boolean m_backUp;
    private boolean m_changed;
    private java.util.Map m_content;
    private boolean m_encryption;
    private com.ea.nimble.Encryptor m_encryptor;
    private java.lang.String m_identifier;
    private java.lang.String m_persistencePath;
    private com.ea.nimble.Persistence$Storage m_storage;
    private com.ea.nimble.Timer m_synchronizeTimer;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.ea.nimble.Persistence->s_dataLock:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.ea.nimble.Persistence, java.lang.String):void {
        // registers=5, insnsUnits=49, instructions=23, tries=0
        // type-ref: com.ea.nimble.Timer
        // type-ref: com.ea.nimble.Persistence$1
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.Persistence->m_persistencePath:java.lang.String
        // field-ref: com.ea.nimble.Persistence->m_synchronizeTimer:com.ea.nimble.Timer
        // field-ref: com.ea.nimble.Persistence->m_content:java.util.Map
        // field-ref: com.ea.nimble.Persistence->m_content:java.util.Map
        // field-ref: com.ea.nimble.Persistence->m_identifier:java.lang.String
        // field-ref: com.ea.nimble.Persistence->m_storage:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.Persistence->m_storage:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.Persistence->m_encryptor:com.ea.nimble.Encryptor
        // field-ref: com.ea.nimble.Persistence->m_encryptor:com.ea.nimble.Encryptor
        // field-ref: com.ea.nimble.Persistence->m_encryption:boolean
        // field-ref: com.ea.nimble.Persistence->m_encryption:boolean
        // field-ref: com.ea.nimble.Persistence->m_backUp:boolean
        // field-ref: com.ea.nimble.Persistence->m_backUp:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ea.nimble.Persistence$1.<init>(com.ea.nimble.Persistence):void
        // invoke: com.ea.nimble.Timer.<init>(java.lang.Runnable):void
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: com.ea.nimble.Persistence.flagChange():void
    }
    <init>(java.lang.String, com.ea.nimble.Persistence$Storage, com.ea.nimble.Encryptor):void {
        // registers=6, insnsUnits=39, instructions=19, tries=0
        // type-ref: com.ea.nimble.Timer
        // type-ref: com.ea.nimble.Persistence$1
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.Persistence->m_persistencePath:java.lang.String
        // field-ref: com.ea.nimble.Persistence->m_synchronizeTimer:com.ea.nimble.Timer
        // field-ref: com.ea.nimble.Persistence->m_content:java.util.Map
        // field-ref: com.ea.nimble.Persistence->m_identifier:java.lang.String
        // field-ref: com.ea.nimble.Persistence->m_storage:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.Persistence->m_encryptor:com.ea.nimble.Encryptor
        // field-ref: com.ea.nimble.Persistence->m_encryption:boolean
        // field-ref: com.ea.nimble.Persistence->m_backUp:boolean
        // field-ref: com.ea.nimble.Persistence->m_changed:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ea.nimble.Persistence$1.<init>(com.ea.nimble.Persistence):void
        // invoke: com.ea.nimble.Timer.<init>(java.lang.Runnable):void
        // invoke: java.util.HashMap.<init>():void
    }
    private clearSynchronizeTimer():void {
        // registers=3, insnsUnits=16, instructions=10, tries=1
        // field-ref: com.ea.nimble.Persistence->s_dataLock:java.lang.Object
        // field-ref: com.ea.nimble.Persistence->m_synchronizeTimer:com.ea.nimble.Timer
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Timer.cancel():void
    }
    private flagChange():void {
        // registers=6, insnsUnits=25, instructions=15, tries=1
        // field-ref: com.ea.nimble.Persistence->m_changed:boolean
        // field-ref: com.ea.nimble.Persistence->s_dataLock:java.lang.Object
        // field-ref: com.ea.nimble.Persistence->m_synchronizeTimer:com.ea.nimble.Timer
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Persistence.clearSynchronizeTimer():void
        // invoke: com.ea.nimble.Timer.schedule(double, boolean):void
    }
    static getPersistenceDirectory(com.ea.nimble.Persistence$Storage):java.io.File {
        // registers=9, insnsUnits=103, instructions=53, tries=0
        // const-string: "Persistence"
        // const-string: "Unknown storage type"
        // const-string: "persistence"
        // const-string: "Cannot create persistence folder in storage(%s) %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence$2->$SwitchMap$com$ea$nimble$Persistence$Storage:int[]
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.Persistence$Storage.ordinal():int
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.IApplicationEnvironment.getTempPath():java.lang.String
        // invoke: com.ea.nimble.IApplicationEnvironment.getCachePath():java.lang.String
        // invoke: com.ea.nimble.IApplicationEnvironment.getDocumentPath():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.io.File.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    static getPersistenceDirectory(com.ea.nimble.Persistence$Storage, android.content.Context):java.io.File {
        // registers=9, insnsUnits=166, instructions=81, tries=0
        // const-string: "Nimble"
        // const-string: "Persistence : Unknown storage type"
        // const-string: "Persistence : Could not build base path for storage(%s)"
        // const-string: "com.ea.nimble.configuration"
        // const-string: "persistence"
        // const-string: "temp"
        // const-string: "Persistence : Cannot create persistence folder in storage(%s) %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence$2->$SwitchMap$com$ea$nimble$Persistence$Storage:int[]
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: com.ea.nimble.Persistence$Storage->TEMP:com.ea.nimble.Persistence$Storage
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: com.ea.nimble.Persistence$Storage.ordinal():int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getCacheDir():java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: android.content.Context.getFilesDir():java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.getConfigValueAsString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    static getPersistencePath(java.lang.String, com.ea.nimble.Persistence$Storage):java.lang.String {
        // registers=3, insnsUnits=34, instructions=16, tries=0
        // const-string: ".dat"
        // type-ref: java.lang.StringBuilder
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: com.ea.nimble.Persistence.getPersistenceDirectory(com.ea.nimble.Persistence$Storage):java.io.File
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    static getPersistencePath(java.lang.String, com.ea.nimble.Persistence$Storage, android.content.Context):java.lang.String {
        // registers=3, insnsUnits=34, instructions=16, tries=0
        // const-string: ".dat"
        // type-ref: java.lang.StringBuilder
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: com.ea.nimble.Persistence.getPersistenceDirectory(com.ea.nimble.Persistence$Storage, android.content.Context):java.io.File
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private loadPersistenceData(boolean, android.content.Context):void {
        // registers=12, insnsUnits=219, instructions=112, tries=7
        // const-string: "Loading persistence file size %d"
        // const-string: "Persistence file for id[%s] restored from storage %s"
        // const-string: "com.ea.nimble.Persistence"
        // const-string: "Persistence version doesn't match"
        // const-string: "Can't read persistence (%s) file, %s: %s"
        // const-string: "No persistence file for id[%s] to restore from storage %s"
        // type-ref: java.io.File
        // type-ref: java.lang.Object[]
        // type-ref: java.io.FileInputStream
        // type-ref: java.io.ObjectInputStream
        // type-ref: java.io.BufferedInputStream
        // type-ref: java.io.ObjectInputStream
        // type-ref: java.util.Map
        // type-ref: java.lang.Object[]
        // type-ref: java.io.InvalidClassException
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence->PERSISTENCE_VERSION:int
        // field-ref: com.ea.nimble.Persistence->m_encryption:boolean
        // field-ref: com.ea.nimble.Persistence->m_backUp:boolean
        // field-ref: com.ea.nimble.Persistence->m_encryption:boolean
        // field-ref: com.ea.nimble.Persistence->m_encryptor:com.ea.nimble.Encryptor
        // field-ref: com.ea.nimble.Persistence->m_content:java.util.Map
        // field-ref: com.ea.nimble.Persistence->m_identifier:java.lang.String
        // field-ref: com.ea.nimble.Persistence->m_storage:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.Persistence->m_identifier:java.lang.String
        // field-ref: com.ea.nimble.Persistence->m_identifier:java.lang.String
        // field-ref: com.ea.nimble.Persistence->m_storage:com.ea.nimble.Persistence$Storage
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Persistence.getPersistencePath(android.content.Context):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.length():long
        // invoke: java.io.File.length():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: java.io.ObjectInputStream.<init>(java.io.InputStream):void
        // invoke: java.io.ObjectInputStream.readInt():int
        // invoke: java.io.ObjectInputStream.readBoolean():boolean
        // invoke: java.io.ObjectInputStream.readBoolean():boolean
        // invoke: java.io.BufferedInputStream.<init>(java.io.InputStream):void
        // invoke: com.ea.nimble.Encryptor.decryptInputStream(java.io.InputStream):java.io.ObjectInputStream
        // invoke: java.io.ObjectInputStream.<init>(java.io.InputStream):void
        // invoke: java.io.ObjectInputStream.readObject():java.lang.Object
        // invoke: com.ea.nimble.Persistence$Storage.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.io.ObjectInputStream.close():void
        // invoke: java.io.ObjectInputStream.close():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.io.InvalidClassException.<init>(java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: java.io.FileInputStream.close():void
        // invoke: com.ea.nimble.Persistence$Storage.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    private putValue(java.lang.String, java.io.Serializable):void {
        // registers=5, insnsUnits=46, instructions=20, tries=0
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: java.io.ObjectOutputStream
        // type-ref: byte[]
        // field-ref: com.ea.nimble.Persistence->m_content:java.util.Map
        // field-ref: com.ea.nimble.Persistence->m_content:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.io.ObjectOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.io.ObjectOutputStream.writeObject(java.lang.Object):void
        // invoke: java.io.ObjectOutputStream.close():void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Persistence.flagChange():void
    }
    private savePersistenceData():void {
        // registers=14, insnsUnits=207, instructions=109, tries=5
        // const-string: "Fail to save persistence file for id[%s] in storage %s: %s"
        // const-string: "Synchronize persistence for id[%s] in storage %s"
        // const-string: "Saving persistence file size %d"
        // type-ref: java.io.File
        // type-ref: java.io.FileOutputStream
        // type-ref: java.io.ObjectOutputStream
        // type-ref: java.io.BufferedOutputStream
        // type-ref: java.io.ObjectOutputStream
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence->PERSISTENCE_VERSION:int
        // field-ref: com.ea.nimble.Persistence->m_encryption:boolean
        // field-ref: com.ea.nimble.Persistence->m_backUp:boolean
        // field-ref: com.ea.nimble.Persistence->m_encryption:boolean
        // field-ref: com.ea.nimble.Persistence->m_encryptor:com.ea.nimble.Encryptor
        // field-ref: com.ea.nimble.Persistence->m_content:java.util.Map
        // field-ref: com.ea.nimble.Persistence->m_identifier:java.lang.String
        // field-ref: com.ea.nimble.Persistence->m_storage:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.Persistence->m_identifier:java.lang.String
        // field-ref: com.ea.nimble.Persistence->m_storage:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.Persistence->m_identifier:java.lang.String
        // field-ref: com.ea.nimble.Persistence->m_storage:com.ea.nimble.Persistence$Storage
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Persistence.getPersistencePath(android.content.Context):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.io.ObjectOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.io.ObjectOutputStream.writeInt(int):void
        // invoke: java.io.ObjectOutputStream.writeBoolean(boolean):void
        // invoke: java.io.ObjectOutputStream.writeBoolean(boolean):void
        // invoke: java.io.ObjectOutputStream.flush():void
        // invoke: java.io.BufferedOutputStream.<init>(java.io.OutputStream):void
        // invoke: com.ea.nimble.Encryptor.encryptOutputStream(java.io.OutputStream):java.io.ObjectOutputStream
        // invoke: java.io.ObjectOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.io.ObjectOutputStream.writeObject(java.lang.Object):void
        // invoke: com.ea.nimble.Persistence$Storage.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.io.ObjectOutputStream.close():void
        // invoke: java.io.ObjectOutputStream.close():void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.ea.nimble.Persistence$Storage.toString():java.lang.String
        // invoke: java.security.GeneralSecurityException.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.security.GeneralSecurityException.printStackTrace():void
        // invoke: com.ea.nimble.Persistence$Storage.toString():java.lang.String
        // invoke: java.io.IOException.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.io.IOException.printStackTrace():void
        // invoke: java.io.File.length():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.io.FileOutputStream.close():void
    }
    public addEntries(java.lang.Object[]):void {
        // registers=8, insnsUnits=92, instructions=53, tries=5
        // const-string: "Invalid key"
        // const-string: "Invalid key in NimblePersistence.addEntries at index %d, not a string"
        // const-string: "Invalid value for key %s"
        // const-string: "Invalid value in NimblePersistence.addEntries at index %d"
        // type-ref: java.lang.String
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.Object[]
        // type-ref: java.io.Serializable
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence->s_dataLock:java.lang.Object
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.putValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public addEntriesFromMap(java.util.Map):void {
        // registers=8, insnsUnits=93, instructions=50, tries=3
        // const-string: "Invalid key %s"
        // const-string: "Invalid key in NimblePersistence.addEntriesInDictionary, not a string, skip it"
        // const-string: "Invalid key %s"
        // const-string: "Invalid value in NimblePersistence.addEntries for key"
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.io.Serializable
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence->s_dataLock:java.lang.Object
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.ea.nimble.Persistence.putValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public clean():void {
        // registers=7, insnsUnits=85, instructions=45, tries=1
        // const-string: "Fail to clean persistence file for id[%s] in storage %s"
        // const-string: "Could not get path to persistence for id[%s] in storage %s"
        // type-ref: java.io.File
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence->s_dataLock:java.lang.Object
        // field-ref: com.ea.nimble.Persistence->m_content:java.util.Map
        // field-ref: com.ea.nimble.Persistence->m_identifier:java.lang.String
        // field-ref: com.ea.nimble.Persistence->m_storage:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.Persistence->m_identifier:java.lang.String
        // field-ref: com.ea.nimble.Persistence->m_storage:com.ea.nimble.Persistence$Storage
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.Map.clear():void
        // invoke: com.ea.nimble.Persistence.clearSynchronizeTimer():void
        // invoke: com.ea.nimble.Persistence.getPersistencePath(android.content.Context):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: com.ea.nimble.Persistence$Storage.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence$Storage.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public getBackUp():boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.Persistence->m_backUp:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getBoolValue(java.lang.String):boolean {
        // registers=4, insnsUnits=62, instructions=30, tries=1
        // const-string: "Invalid value is "
        // const-string: "Invalid value type for getBoolValue"
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.ClassCastException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.ClassCastException.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public getEncryption():boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.Persistence->m_encryption:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getIdentifier():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.Persistence->m_identifier:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getLogSourceTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "Persistence"
    }
    getPersistencePath(android.content.Context):java.lang.String {
        // registers=4, insnsUnits=30, instructions=16, tries=0
        // field-ref: com.ea.nimble.Persistence->m_persistencePath:java.lang.String
        // field-ref: com.ea.nimble.Persistence->m_identifier:java.lang.String
        // field-ref: com.ea.nimble.Persistence->m_storage:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.Persistence->m_persistencePath:java.lang.String
        // field-ref: com.ea.nimble.Persistence->m_identifier:java.lang.String
        // field-ref: com.ea.nimble.Persistence->m_storage:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.Persistence->m_persistencePath:java.lang.String
        // field-ref: com.ea.nimble.Persistence->m_persistencePath:java.lang.String
        // invoke: com.ea.nimble.Persistence.getPersistencePath(java.lang.String, com.ea.nimble.Persistence$Storage):java.lang.String
        // invoke: com.ea.nimble.Persistence.getPersistencePath(java.lang.String, com.ea.nimble.Persistence$Storage, android.content.Context):java.lang.String
    }
    public getStorage():com.ea.nimble.Persistence$Storage {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.Persistence->m_storage:com.ea.nimble.Persistence$Storage
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getStringValue(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=50, instructions=24, tries=1
        // const-string: "Invalid value is "
        // const-string: "Invalid value type for getStringValueCall"
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public getValue(java.lang.String):java.io.Serializable {
        // registers=7, insnsUnits=74, instructions=39, tries=3
        // const-string: "PERSIST: Exception getting value, "
        // const-string: ":"
        // type-ref: byte[]
        // type-ref: java.io.ByteArrayInputStream
        // type-ref: java.io.ObjectInputStream
        // type-ref: java.io.Serializable
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence->s_dataLock:java.lang.Object
        // field-ref: com.ea.nimble.Persistence->m_content:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.io.ByteArrayInputStream.<init>(byte[]):void
        // invoke: java.io.ObjectInputStream.<init>(java.io.InputStream):void
        // invoke: java.io.ObjectInputStream.readObject():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public hasKey(java.lang.String):boolean {
        // registers=4, insnsUnits=22, instructions=15, tries=1
        // field-ref: com.ea.nimble.Persistence->s_dataLock:java.lang.Object
        // field-ref: com.ea.nimble.Persistence->m_content:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    merge(com.ea.nimble.Persistence, com.ea.nimble.PersistenceService$PersistenceMergePolicy):void {
        // registers=6, insnsUnits=81, instructions=42, tries=0
        // type-ref: java.lang.String
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.Persistence$2->$SwitchMap$com$ea$nimble$PersistenceService$PersistenceMergePolicy:int[]
        // field-ref: com.ea.nimble.Persistence->m_content:java.util.Map
        // field-ref: com.ea.nimble.Persistence->m_content:java.util.Map
        // field-ref: com.ea.nimble.Persistence->m_content:java.util.Map
        // field-ref: com.ea.nimble.Persistence->m_content:java.util.Map
        // field-ref: com.ea.nimble.Persistence->m_content:java.util.Map
        // field-ref: com.ea.nimble.Persistence->m_content:java.util.Map
        // field-ref: com.ea.nimble.Persistence->m_content:java.util.Map
        // field-ref: com.ea.nimble.Persistence->m_content:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.PersistenceService$PersistenceMergePolicy.ordinal():int
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: java.util.HashMap.<init>(java.util.Map):void
    }
    restore(boolean, android.content.Context):void {
        // registers=4, insnsUnits=14, instructions=9, tries=1
        // field-ref: com.ea.nimble.Persistence->s_dataLock:java.lang.Object
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Persistence.loadPersistenceData(boolean, android.content.Context):void
    }
    public setBackUp(boolean):void {
        // registers=4, insnsUnits=38, instructions=18, tries=0
        // const-string: "Error: Backup flag not supported for storage: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence->m_storage:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.Persistence->m_storage:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.Persistence->m_backUp:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public setEncryption(boolean):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.ea.nimble.Persistence->m_encryption:boolean
        // field-ref: com.ea.nimble.Persistence->m_encryption:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Persistence.flagChange():void
    }
    public setValue(java.lang.String, java.io.Serializable):void {
        // registers=6, insnsUnits=116, instructions=56, tries=3
        // const-string: "Key "
        // const-string: " is an invalid string"
        // const-string: "NimblePersistence cannot accept an invalid string as key"
        // const-string: "Value "
        // const-string: " was unable to be archived"
        // const-string: "NimblePersistence cannot archive value"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence->s_dataLock:java.lang.Object
        // field-ref: com.ea.nimble.Persistence->m_content:java.util.Map
        // field-ref: com.ea.nimble.Persistence->m_content:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Persistence.flagChange():void
        // invoke: com.ea.nimble.Persistence.putValue(java.lang.String, java.io.Serializable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public synchronize():void {
        // registers=6, insnsUnits=56, instructions=30, tries=1
        // const-string: "Not synchronizing to persistence for id[%s] since there is no change"
        // type-ref: java.lang.Object[]
        // type-ref: android.app.backup.BackupManager
        // field-ref: com.ea.nimble.Persistence->s_dataLock:java.lang.Object
        // field-ref: com.ea.nimble.Persistence->m_changed:boolean
        // field-ref: com.ea.nimble.Persistence->m_identifier:java.lang.String
        // field-ref: com.ea.nimble.Persistence->m_backUp:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.clearSynchronizeTimer():void
        // invoke: com.ea.nimble.Persistence.savePersistenceData():void
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: android.app.backup.BackupManager.<init>(android.content.Context):void
        // invoke: android.app.backup.BackupManager.dataChanged():void
    }
}
