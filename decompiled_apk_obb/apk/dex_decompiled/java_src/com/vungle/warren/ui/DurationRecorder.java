package com.vungle.warren.ui;
// SourceFile: DurationRecorder.java from classes2.dex
public class DurationRecorder {
    private java.util.concurrent.atomic.AtomicBoolean paused;
    private final com.vungle.warren.persistence.Repository$SaveCallback repoCallback;
    private final com.vungle.warren.model.Report report;
    private final com.vungle.warren.persistence.Repository repository;
    private long startMillis;

    public <init>(com.vungle.warren.model.Report, com.vungle.warren.persistence.Repository, com.vungle.warren.persistence.Repository$SaveCallback):void {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.ui.DurationRecorder->paused:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.ui.DurationRecorder->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.DurationRecorder->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.DurationRecorder->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
    }
    private save():void {
        // registers=6, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.vungle.warren.ui.DurationRecorder->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.DurationRecorder->startMillis:long
        // field-ref: com.vungle.warren.ui.DurationRecorder->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.ui.DurationRecorder->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.DurationRecorder->repoCallback:com.vungle.warren.persistence.Repository$SaveCallback
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.model.Report.setAdDuration(long):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void
    }
    public start():void {
        // registers=5, insnsUnits=23, instructions=13, tries=0
        // field-ref: com.vungle.warren.ui.DurationRecorder->paused:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.ui.DurationRecorder->report:com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.ui.DurationRecorder->startMillis:long
        // invoke: java.util.concurrent.atomic.AtomicBoolean.getAndSet(boolean):boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.model.Report.getAdDuration():long
    }
    public stop():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.vungle.warren.ui.DurationRecorder->paused:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.getAndSet(boolean):boolean
        // invoke: com.vungle.warren.ui.DurationRecorder.save():void
    }
    public update():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.vungle.warren.ui.DurationRecorder->paused:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: com.vungle.warren.ui.DurationRecorder.save():void
    }
}
