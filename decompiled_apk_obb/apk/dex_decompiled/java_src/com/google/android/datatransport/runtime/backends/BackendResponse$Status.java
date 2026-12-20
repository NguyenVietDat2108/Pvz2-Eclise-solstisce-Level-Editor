package com.google.android.datatransport.runtime.backends;
// SourceFile: BackendResponse.java from classes.dex
public final enum BackendResponse$Status extends java.lang.Enum {
    private static final com.google.android.datatransport.runtime.backends.BackendResponse$Status[] $VALUES;
    public static final enum com.google.android.datatransport.runtime.backends.BackendResponse$Status FATAL_ERROR;
    public static final enum com.google.android.datatransport.runtime.backends.BackendResponse$Status INVALID_PAYLOAD;
    public static final enum com.google.android.datatransport.runtime.backends.BackendResponse$Status OK;
    public static final enum com.google.android.datatransport.runtime.backends.BackendResponse$Status TRANSIENT_ERROR;

    static <clinit>():void {
        // registers=9, insnsUnits=54, instructions=28, tries=0
        // const-string: "OK"
        // const-string: "TRANSIENT_ERROR"
        // const-string: "FATAL_ERROR"
        // const-string: "INVALID_PAYLOAD"
        // type-ref: com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // type-ref: com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // type-ref: com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // type-ref: com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // type-ref: com.google.android.datatransport.runtime.backends.BackendResponse$Status[]
        // field-ref: com.google.android.datatransport.runtime.backends.BackendResponse$Status->OK:com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // field-ref: com.google.android.datatransport.runtime.backends.BackendResponse$Status->TRANSIENT_ERROR:com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // field-ref: com.google.android.datatransport.runtime.backends.BackendResponse$Status->FATAL_ERROR:com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // field-ref: com.google.android.datatransport.runtime.backends.BackendResponse$Status->INVALID_PAYLOAD:com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // field-ref: com.google.android.datatransport.runtime.backends.BackendResponse$Status->$VALUES:com.google.android.datatransport.runtime.backends.BackendResponse$Status[]
        // invoke: com.google.android.datatransport.runtime.backends.BackendResponse$Status.<init>(java.lang.String, int):void
        // invoke: com.google.android.datatransport.runtime.backends.BackendResponse$Status.<init>(java.lang.String, int):void
        // invoke: com.google.android.datatransport.runtime.backends.BackendResponse$Status.<init>(java.lang.String, int):void
        // invoke: com.google.android.datatransport.runtime.backends.BackendResponse$Status.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.google.android.datatransport.runtime.backends.BackendResponse$Status {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // type-ref: com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.google.android.datatransport.runtime.backends.BackendResponse$Status[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.runtime.backends.BackendResponse$Status[]
        // field-ref: com.google.android.datatransport.runtime.backends.BackendResponse$Status->$VALUES:com.google.android.datatransport.runtime.backends.BackendResponse$Status[]
        // invoke: com.google.android.datatransport.runtime.backends.BackendResponse$Status[].clone():java.lang.Object
    }
}
