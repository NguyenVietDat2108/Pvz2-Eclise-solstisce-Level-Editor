package com.ea.nimble;
// SourceFile: PersistenceService.java from classes.dex
public class PersistenceService$PersistenceBackupAgent extends android.app.backup.BackupAgent {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.backup.BackupAgent.<init>():void
    }
    public onBackup(android.os.ParcelFileDescriptor, android.app.backup.BackupDataOutput, android.os.ParcelFileDescriptor):void {
        // registers=5, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.ea.nimble.Persistence->s_dataLock:java.lang.Object
        // invoke: com.ea.nimble.PersistenceService.writeBackup(android.os.ParcelFileDescriptor, android.app.backup.BackupDataOutput, android.os.ParcelFileDescriptor, android.content.Context):void
    }
    public onRestore(android.app.backup.BackupDataInput, int, android.os.ParcelFileDescriptor):void {
        // registers=5, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.ea.nimble.Persistence->s_dataLock:java.lang.Object
        // invoke: com.ea.nimble.PersistenceService.readBackup(android.app.backup.BackupDataInput, int, android.os.ParcelFileDescriptor, android.content.Context):void
    }
}
