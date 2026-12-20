package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class PendingResultUtil {
    private static final com.google.android.gms.common.internal.zas zaa;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.internal.zao
        // field-ref: com.google.android.gms.common.internal.PendingResultUtil->zaa:com.google.android.gms.common.internal.zas
        // invoke: com.google.android.gms.common.internal.zao.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static toResponseTask(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.api.Response):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.internal.zaq
        // invoke: com.google.android.gms.common.internal.zaq.<init>(com.google.android.gms.common.api.Response):void
        // invoke: com.google.android.gms.common.internal.PendingResultUtil.toTask(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
    public static toTask(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=20, instructions=9, tries=0
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.android.gms.common.internal.zap
        // field-ref: com.google.android.gms.common.internal.PendingResultUtil->zaa:com.google.android.gms.common.internal.zas
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.android.gms.common.internal.zap.<init>(com.google.android.gms.common.api.PendingResult, com.google.android.gms.tasks.TaskCompletionSource, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter, com.google.android.gms.common.internal.zas):void
        // invoke: com.google.android.gms.common.api.PendingResult.addStatusListener(com.google.android.gms.common.api.PendingResult$StatusListener):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    public static toVoidTask(com.google.android.gms.common.api.PendingResult):com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.internal.zar
        // invoke: com.google.android.gms.common.internal.zar.<init>():void
        // invoke: com.google.android.gms.common.internal.PendingResultUtil.toTask(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
}
