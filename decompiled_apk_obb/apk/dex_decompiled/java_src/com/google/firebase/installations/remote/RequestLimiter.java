package com.google.firebase.installations.remote;
// SourceFile: RequestLimiter.java from classes2.dex
class RequestLimiter {
    private static final long MAXIMUM_BACKOFF_DURATION_FOR_CONFIGURATION_ERRORS;
    private static final long MAXIMUM_BACKOFF_DURATION_FOR_SERVER_ERRORS;
    private int attemptCount;
    private long nextRequestTime;
    private final com.google.firebase.installations.Utils utils;

    static <clinit>():void {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // field-ref: java.util.concurrent.TimeUnit->HOURS:java.util.concurrent.TimeUnit
        // field-ref: com.google.firebase.installations.remote.RequestLimiter->MAXIMUM_BACKOFF_DURATION_FOR_CONFIGURATION_ERRORS:long
        // field-ref: java.util.concurrent.TimeUnit->MINUTES:java.util.concurrent.TimeUnit
        // field-ref: com.google.firebase.installations.remote.RequestLimiter->MAXIMUM_BACKOFF_DURATION_FOR_SERVER_ERRORS:long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
    }
    <init>():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.installations.remote.RequestLimiter->utils:com.google.firebase.installations.Utils
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.installations.Utils.getInstance():com.google.firebase.installations.Utils
    }
    <init>(com.google.firebase.installations.Utils):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.installations.remote.RequestLimiter->utils:com.google.firebase.installations.Utils
        // invoke: java.lang.Object.<init>():void
    }
    private getBackoffDuration(int):long {
        // registers=6, insnsUnits=44, instructions=28, tries=3
        // field-ref: com.google.firebase.installations.remote.RequestLimiter->MAXIMUM_BACKOFF_DURATION_FOR_CONFIGURATION_ERRORS:long
        // field-ref: com.google.firebase.installations.remote.RequestLimiter->attemptCount:int
        // field-ref: com.google.firebase.installations.remote.RequestLimiter->utils:com.google.firebase.installations.Utils
        // field-ref: com.google.firebase.installations.remote.RequestLimiter->MAXIMUM_BACKOFF_DURATION_FOR_SERVER_ERRORS:long
        // invoke: com.google.firebase.installations.remote.RequestLimiter.isRetryableError(int):boolean
        // invoke: java.lang.Math.pow(double, double):double
        // invoke: com.google.firebase.installations.Utils.getRandomDelayForSyncPrevention():long
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.min(double, double):double
    }
    private static isRetryableError(int):boolean {
        // registers=2, insnsUnits=17, instructions=11, tries=0
    }
    private static isSuccessfulOrRequiresNewFidCreation(int):boolean {
        // registers=2, insnsUnits=21, instructions=13, tries=0
    }
    private resetBackoffStrategy():void {
        // registers=2, insnsUnits=9, instructions=8, tries=1
        // field-ref: com.google.firebase.installations.remote.RequestLimiter->attemptCount:int
    }
    public isRequestAllowed():boolean {
        // registers=6, insnsUnits=26, instructions=18, tries=1
        // field-ref: com.google.firebase.installations.remote.RequestLimiter->attemptCount:int
        // field-ref: com.google.firebase.installations.remote.RequestLimiter->utils:com.google.firebase.installations.Utils
        // field-ref: com.google.firebase.installations.remote.RequestLimiter->nextRequestTime:long
        // invoke: com.google.firebase.installations.Utils.currentTimeInMillis():long
    }
    public setNextRequestTime(int):void {
        // registers=6, insnsUnits=36, instructions=22, tries=2
        // field-ref: com.google.firebase.installations.remote.RequestLimiter->attemptCount:int
        // field-ref: com.google.firebase.installations.remote.RequestLimiter->attemptCount:int
        // field-ref: com.google.firebase.installations.remote.RequestLimiter->utils:com.google.firebase.installations.Utils
        // field-ref: com.google.firebase.installations.remote.RequestLimiter->nextRequestTime:long
        // invoke: com.google.firebase.installations.remote.RequestLimiter.isSuccessfulOrRequiresNewFidCreation(int):boolean
        // invoke: com.google.firebase.installations.remote.RequestLimiter.resetBackoffStrategy():void
        // invoke: com.google.firebase.installations.remote.RequestLimiter.getBackoffDuration(int):long
        // invoke: com.google.firebase.installations.Utils.currentTimeInMillis():long
    }
}
