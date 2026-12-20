package androidx.work.impl.model;
// SourceFile: WorkSpecDao.java from classes.dex
public  abstract interface WorkSpecDao {
    public abstract delete(java.lang.String):void {
    }
    public abstract getAllEligibleWorkSpecsForScheduling(int):java.util.List {
    }
    public abstract getAllUnfinishedWork():java.util.List {
    }
    public abstract getAllWorkSpecIds():java.util.List {
    }
    public abstract getAllWorkSpecIdsLiveData():androidx.lifecycle.LiveData {
    }
    public abstract getEligibleWorkForScheduling(int):java.util.List {
    }
    public abstract getInputsFromPrerequisites(java.lang.String):java.util.List {
    }
    public abstract getRecentlyCompletedWork(long):java.util.List {
    }
    public abstract getRunningWork():java.util.List {
    }
    public abstract getScheduleRequestedAtLiveData(java.lang.String):androidx.lifecycle.LiveData {
    }
    public abstract getScheduledWork():java.util.List {
    }
    public abstract getState(java.lang.String):androidx.work.WorkInfo$State {
    }
    public abstract getUnfinishedWorkWithName(java.lang.String):java.util.List {
    }
    public abstract getUnfinishedWorkWithTag(java.lang.String):java.util.List {
    }
    public abstract getWorkSpec(java.lang.String):androidx.work.impl.model.WorkSpec {
    }
    public abstract getWorkSpecIdAndStatesForName(java.lang.String):java.util.List {
    }
    public abstract getWorkSpecs(java.util.List):androidx.work.impl.model.WorkSpec[] {
    }
    public abstract getWorkStatusPojoForId(java.lang.String):androidx.work.impl.model.WorkSpec$WorkInfoPojo {
    }
    public abstract getWorkStatusPojoForIds(java.util.List):java.util.List {
    }
    public abstract getWorkStatusPojoForName(java.lang.String):java.util.List {
    }
    public abstract getWorkStatusPojoForTag(java.lang.String):java.util.List {
    }
    public abstract getWorkStatusPojoLiveDataForIds(java.util.List):androidx.lifecycle.LiveData {
    }
    public abstract getWorkStatusPojoLiveDataForName(java.lang.String):androidx.lifecycle.LiveData {
    }
    public abstract getWorkStatusPojoLiveDataForTag(java.lang.String):androidx.lifecycle.LiveData {
    }
    public abstract hasUnfinishedWork():boolean {
    }
    public abstract incrementWorkSpecRunAttemptCount(java.lang.String):int {
    }
    public abstract insertWorkSpec(androidx.work.impl.model.WorkSpec):void {
    }
    public abstract markWorkSpecScheduled(java.lang.String, long):int {
    }
    public abstract pruneFinishedWorkWithZeroDependentsIgnoringKeepForAtLeast():void {
    }
    public abstract resetScheduledState():int {
    }
    public abstract resetWorkSpecRunAttemptCount(java.lang.String):int {
    }
    public abstract setOutput(java.lang.String, androidx.work.Data):void {
    }
    public abstract setPeriodStartTime(java.lang.String, long):void {
    }
    public abstract setState(androidx.work.WorkInfo$State, java.lang.String[]):int {
    }
}
