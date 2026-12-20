package com.ea.nimble;
// SourceFile: PersistenceService.java from classes.dex
public class PersistenceService {
    private static final java.lang.String APPLICATION_PERSISTENCE_ID;
    public static final java.lang.String COMPONENT_ID;
    private static final java.lang.String NIMBLE_COMPONENT_PERSISTENCE_ID_TEMPLATE;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static cleanReferenceToPersistence(java.lang.String, com.ea.nimble.Persistence$Storage):void {
        // registers=4, insnsUnits=56, instructions=27, tries=0
        // const-string: "Invalid componentId "
        // const-string: " for component persistence"
        // const-string: "Persistence"
        // const-string: "[COMPONENT]%s"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.PersistenceService.getComponent():com.ea.nimble.IPersistenceService
        // invoke: com.ea.nimble.IPersistenceService.cleanPersistenceReference(java.lang.String, com.ea.nimble.Persistence$Storage):void
    }
    public static getAppPersistence(com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "[APPLICATION]"
        // invoke: com.ea.nimble.PersistenceService.getComponent():com.ea.nimble.IPersistenceService
        // invoke: com.ea.nimble.IPersistenceService.getPersistence(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
    }
    public static getComponent():com.ea.nimble.IPersistenceService {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: com.ea.nimble.BaseCore.getInstance():com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.BaseCore.getPersistenceService():com.ea.nimble.IPersistenceService
    }
    public static getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence {
        // registers=4, insnsUnits=58, instructions=29, tries=0
        // const-string: "Invalid componentId "
        // const-string: " for component persistence"
        // const-string: "Persistence"
        // const-string: "[COMPONENT]%s"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.PersistenceService.getComponent():com.ea.nimble.IPersistenceService
        // invoke: com.ea.nimble.IPersistenceService.getPersistence(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
    }
    static readBackup(android.app.backup.BackupDataInput, int, android.os.ParcelFileDescriptor, android.content.Context):void {
        // registers=7, insnsUnits=94, instructions=49, tries=2
        // type-ref: byte[]
        // type-ref: java.io.FileOutputStream
        // type-ref: com.ea.nimble.PersistenceServiceImpl
        // type-ref: com.ea.nimble.Persistence
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.PersistenceServiceImpl->m_persistences:java.util.concurrent.ConcurrentMap
        // invoke: android.app.backup.BackupDataInput.readNextHeader():boolean
        // invoke: android.app.backup.BackupDataInput.getKey():java.lang.String
        // invoke: android.app.backup.BackupDataInput.getDataSize():int
        // invoke: android.app.backup.BackupDataInput.readEntityData(byte[], int, int):int
        // invoke: com.ea.nimble.Persistence.getPersistencePath(java.lang.String, com.ea.nimble.Persistence$Storage, android.content.Context):java.lang.String
        // invoke: java.io.FileOutputStream.<init>(java.lang.String):void
        // invoke: java.io.FileOutputStream.write(byte[]):void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.ea.nimble.ApplicationEnvironment.isMainApplicationRunning():boolean
        // invoke: com.ea.nimble.PersistenceService.getComponent():com.ea.nimble.IPersistenceService
        // invoke: java.util.concurrent.ConcurrentMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.Persistence.getBackUp():boolean
        // invoke: com.ea.nimble.Persistence.restore(boolean, android.content.Context):void
    }
    public static removePersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):void {
        // registers=4, insnsUnits=56, instructions=27, tries=0
        // const-string: "Invalid componentId "
        // const-string: " for component persistence"
        // const-string: "Persistence"
        // const-string: "[COMPONENT]%s"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.PersistenceService.getComponent():com.ea.nimble.IPersistenceService
        // invoke: com.ea.nimble.IPersistenceService.removePersistence(java.lang.String, com.ea.nimble.Persistence$Storage):void
    }
    static writeBackup(android.os.ParcelFileDescriptor, android.app.backup.BackupDataOutput, android.os.ParcelFileDescriptor, android.content.Context):void {
        // registers=20, insnsUnits=268, instructions=141, tries=6
        // const-string: "PersistenceService"
        // const-string: "Could not write backup"
        // const-string: "."
        // type-ref: java.io.FileInputStream
        // type-ref: java.io.DataInputStream
        // type-ref: java.lang.Object[]
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.io.File
        // type-ref: com.ea.nimble.Persistence
        // type-ref: com.ea.nimble.Persistence
        // type-ref: java.io.File
        // type-ref: byte[]
        // type-ref: java.io.FileInputStream
        // type-ref: java.io.FileOutputStream
        // type-ref: java.io.DataOutputStream
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // invoke: android.os.ParcelFileDescriptor.getFileDescriptor():java.io.FileDescriptor
        // invoke: java.io.FileInputStream.<init>(java.io.FileDescriptor):void
        // invoke: java.io.DataInputStream.<init>(java.io.InputStream):void
        // invoke: java.io.DataInputStream.readInt():int
        // invoke: java.io.DataInputStream.readLong():long
        // invoke: java.io.DataInputStream.close():void
        // invoke: java.io.DataInputStream.close():void
        // invoke: java.io.DataInputStream.close():void
        // invoke: com.ea.nimble.Persistence.getPersistenceDirectory(com.ea.nimble.Persistence$Storage, android.content.Context):java.io.File
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.String.lastIndexOf(java.lang.String):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: com.ea.nimble.Persistence.<init>(java.lang.String, com.ea.nimble.Persistence$Storage, com.ea.nimble.Encryptor):void
        // invoke: com.ea.nimble.Persistence.restore(boolean, android.content.Context):void
        // invoke: com.ea.nimble.Persistence.getBackUp():boolean
        // invoke: java.io.File.lastModified():long
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Iterator.remove():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.io.File.length():long
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: java.io.FileInputStream.read(byte[]):int
        // invoke: java.io.FileInputStream.close():void
        // invoke: com.ea.nimble.Persistence.getIdentifier():java.lang.String
        // invoke: android.app.backup.BackupDataOutput.writeEntityHeader(java.lang.String, int):int
        // invoke: android.app.backup.BackupDataOutput.writeEntityData(byte[], int):int
        // invoke: java.io.FileInputStream.close():void
        // invoke: android.os.ParcelFileDescriptor.getFileDescriptor():java.io.FileDescriptor
        // invoke: java.io.FileOutputStream.<init>(java.io.FileDescriptor):void
        // invoke: java.io.DataOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.io.DataOutputStream.writeInt(int):void
        // invoke: java.io.DataOutputStream.writeLong(long):void
        // invoke: java.io.DataOutputStream.close():void
        // invoke: java.io.DataOutputStream.close():void
    }
}
