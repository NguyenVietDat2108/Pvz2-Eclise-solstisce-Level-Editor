package com.unity3d.services.purchasing.core;
// SourceFile: TransactionError.java from classes2.dex
public final enum TransactionError extends java.lang.Enum {
    private static final com.unity3d.services.purchasing.core.TransactionError[] $VALUES;
    public static final enum com.unity3d.services.purchasing.core.TransactionError ITEM_UNAVAILABLE;
    public static final enum com.unity3d.services.purchasing.core.TransactionError NETWORK_ERROR;
    public static final enum com.unity3d.services.purchasing.core.TransactionError NOT_SUPPORTED;
    public static final enum com.unity3d.services.purchasing.core.TransactionError SERVER_ERROR;
    public static final enum com.unity3d.services.purchasing.core.TransactionError UNKNOWN_ERROR;
    public static final enum com.unity3d.services.purchasing.core.TransactionError USER_CANCELLED;

    static <clinit>():void {
        // registers=13, insnsUnits=78, instructions=40, tries=0
        // const-string: "UNKNOWN_ERROR"
        // const-string: "NOT_SUPPORTED"
        // const-string: "ITEM_UNAVAILABLE"
        // const-string: "USER_CANCELLED"
        // const-string: "NETWORK_ERROR"
        // const-string: "SERVER_ERROR"
        // type-ref: com.unity3d.services.purchasing.core.TransactionError
        // type-ref: com.unity3d.services.purchasing.core.TransactionError
        // type-ref: com.unity3d.services.purchasing.core.TransactionError
        // type-ref: com.unity3d.services.purchasing.core.TransactionError
        // type-ref: com.unity3d.services.purchasing.core.TransactionError
        // type-ref: com.unity3d.services.purchasing.core.TransactionError
        // type-ref: com.unity3d.services.purchasing.core.TransactionError[]
        // field-ref: com.unity3d.services.purchasing.core.TransactionError->UNKNOWN_ERROR:com.unity3d.services.purchasing.core.TransactionError
        // field-ref: com.unity3d.services.purchasing.core.TransactionError->NOT_SUPPORTED:com.unity3d.services.purchasing.core.TransactionError
        // field-ref: com.unity3d.services.purchasing.core.TransactionError->ITEM_UNAVAILABLE:com.unity3d.services.purchasing.core.TransactionError
        // field-ref: com.unity3d.services.purchasing.core.TransactionError->USER_CANCELLED:com.unity3d.services.purchasing.core.TransactionError
        // field-ref: com.unity3d.services.purchasing.core.TransactionError->NETWORK_ERROR:com.unity3d.services.purchasing.core.TransactionError
        // field-ref: com.unity3d.services.purchasing.core.TransactionError->SERVER_ERROR:com.unity3d.services.purchasing.core.TransactionError
        // field-ref: com.unity3d.services.purchasing.core.TransactionError->$VALUES:com.unity3d.services.purchasing.core.TransactionError[]
        // invoke: com.unity3d.services.purchasing.core.TransactionError.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.purchasing.core.TransactionError.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.purchasing.core.TransactionError.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.purchasing.core.TransactionError.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.purchasing.core.TransactionError.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.purchasing.core.TransactionError.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.unity3d.services.purchasing.core.TransactionError {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.purchasing.core.TransactionError
        // type-ref: com.unity3d.services.purchasing.core.TransactionError
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.unity3d.services.purchasing.core.TransactionError[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.purchasing.core.TransactionError[]
        // field-ref: com.unity3d.services.purchasing.core.TransactionError->$VALUES:com.unity3d.services.purchasing.core.TransactionError[]
        // invoke: com.unity3d.services.purchasing.core.TransactionError[].clone():java.lang.Object
    }
}
