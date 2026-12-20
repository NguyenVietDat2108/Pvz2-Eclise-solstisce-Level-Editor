package com.vungle.warren.utility;
// SourceFile: ConcurrencyTimeoutProvider.java from classes2.dex
public class ConcurrencyTimeoutProvider implements com.vungle.warren.utility.TimeoutProvider {
    private static final long OPERATION_TIMEOUT;

    static <clinit>():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.vungle.warren.utility.ConcurrencyTimeoutProvider->OPERATION_TIMEOUT:long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public getTimeout():long {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.vungle.warren.utility.ConcurrencyTimeoutProvider->OPERATION_TIMEOUT:long
        // invoke: com.vungle.warren.utility.ThreadUtil.isMainThread():boolean
    }
}
