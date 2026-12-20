package com.ea.nimble;
// SourceFile: IPersistenceService.java from classes.dex
public  abstract interface IPersistenceService {
    public abstract cleanPersistenceReference(java.lang.String, com.ea.nimble.Persistence$Storage):void {
    }
    public abstract getPersistence(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence {
    }
    public abstract migratePersistence(java.lang.String, com.ea.nimble.Persistence$Storage, java.lang.String, com.ea.nimble.PersistenceService$PersistenceMergePolicy):void {
    }
    public abstract removePersistence(java.lang.String, com.ea.nimble.Persistence$Storage):void {
    }
    public abstract wipeAllDataAndForceTerminate():void {
    }
}
