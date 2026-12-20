package com.vungle.warren.tasks;
// SourceFile: CleanupJob.java from classes2.dex
public class CleanupJob implements com.vungle.warren.tasks.Job {
    static final java.lang.String TAG;
    private final com.vungle.warren.AdLoader adLoader;
    private final com.vungle.warren.persistence.Designer designer;
    private final com.vungle.warren.persistence.Repository repository;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>(com.vungle.warren.persistence.Designer, com.vungle.warren.persistence.Repository, com.vungle.warren.AdLoader):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.tasks.CleanupJob->designer:com.vungle.warren.persistence.Designer
        // field-ref: com.vungle.warren.tasks.CleanupJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.CleanupJob->adLoader:com.vungle.warren.AdLoader
        // invoke: java.lang.Object.<init>():void
    }
    public static makeJobInfo():com.vungle.warren.tasks.JobInfo {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // type-ref: com.vungle.warren.tasks.JobInfo
        // field-ref: com.vungle.warren.tasks.CleanupJob->TAG:java.lang.String
        // invoke: com.vungle.warren.tasks.JobInfo.<init>(java.lang.String):void
        // invoke: com.vungle.warren.tasks.JobInfo.setPriority(int):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.setUpdateCurrent(boolean):com.vungle.warren.tasks.JobInfo
    }
    public onRunJob(android.os.Bundle, com.vungle.warren.tasks.JobRunner):int {
        // registers=20, insnsUnits=441, instructions=215, tries=1
        // const-string: "CleanupJob: Current directory snapshot"
        // const-string: "Placement %s is no longer valid, deleting it and its advertisement"
        // const-string: "setting valid adv "
        // const-string: " for placement "
        // const-string: "found adv in viewing state "
        // const-string: "    delete ad "
        // const-string: "Deleting assets under directory %s"
        // const-string: "Failed to delete asset directory!"
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: java.util.List
        // type-ref: java.util.Collection
        // type-ref: java.util.HashSet
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: java.lang.Object[]
        // type-ref: java.util.List
        // type-ref: java.lang.String
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: java.util.List
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.vungle.warren.tasks.CleanupJob->designer:com.vungle.warren.persistence.Designer
        // field-ref: com.vungle.warren.tasks.CleanupJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.CleanupJob->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.CleanupJob->designer:com.vungle.warren.persistence.Designer
        // field-ref: com.vungle.warren.tasks.CleanupJob->designer:com.vungle.warren.persistence.Designer
        // field-ref: com.vungle.warren.tasks.CleanupJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.CleanupJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.CleanupJob->TAG:java.lang.String
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // field-ref: com.vungle.warren.tasks.CleanupJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.CleanupJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.CleanupJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.CleanupJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.CleanupJob->adLoader:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.tasks.CleanupJob->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.CleanupJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.CleanupJob->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.CleanupJob->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.CleanupJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.CleanupJob->TAG:java.lang.String
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // field-ref: com.vungle.warren.tasks.CleanupJob->TAG:java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.persistence.Designer.getCacheDirectory():java.io.File
        // invoke: com.vungle.warren.utility.FileUtility.printDirectoryTree(java.io.File):void
        // invoke: com.vungle.warren.persistence.Designer.getCacheDirectory():java.io.File
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: com.vungle.warren.persistence.Repository.loadAll(java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: com.vungle.warren.persistence.Repository.loadValidPlacements():com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.persistence.Repository.delete(java.lang.Object):void
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.findAdsForPlacement(java.lang.String):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.model.Advertisement.getExpireTime():long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.model.Advertisement.getState():int
        // invoke: com.vungle.warren.persistence.Repository.deleteAdvertisement(java.lang.String):void
        // invoke: com.vungle.warren.model.Placement.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.AdLoader.loadEndlessIfNeeded(com.vungle.warren.model.Placement, com.vungle.warren.AdConfig$AdSize, long):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.persistence.Repository.loadAll(java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.model.Advertisement.getState():int
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.deleteAdvertisement(java.lang.String):void
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.utility.FileUtility.delete(java.io.File):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
