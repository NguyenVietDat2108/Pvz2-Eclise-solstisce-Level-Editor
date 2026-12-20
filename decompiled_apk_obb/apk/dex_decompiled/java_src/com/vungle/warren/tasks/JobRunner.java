package com.vungle.warren.tasks;
// SourceFile: JobRunner.java from classes2.dex
public  abstract interface JobRunner {
    public abstract cancelPendingJob(java.lang.String):void {
    }
    public abstract execute(com.vungle.warren.tasks.JobInfo):void {
    }
}
