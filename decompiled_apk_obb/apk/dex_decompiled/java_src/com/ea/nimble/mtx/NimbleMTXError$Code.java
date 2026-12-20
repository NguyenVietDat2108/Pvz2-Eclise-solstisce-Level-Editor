package com.ea.nimble.mtx;
// SourceFile: NimbleMTXError.java from classes.dex
public final enum NimbleMTXError$Code extends java.lang.Enum {
    private static final com.ea.nimble.mtx.NimbleMTXError$Code[] $VALUES;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code BILLING_NOT_AVAILABLE;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code EMPTY_BILLING_CATALOG;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code EMPTY_SYNERGY_CATALOG;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code ERROR_GETTING_PREPURCHASE_INFO;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code GET_NONCE_ERROR;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code INTERNAL_STATE;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code INVALID_SERVER_RESPONSE;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code INVALID_SKU;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code INVALID_TRANSACTION_STATE;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code ITEM_ALREADY_OWNED;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code ITEM_NOT_OWNED;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code ITEM_TYPE_NOT_MATCH;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code ITEM_UNAVAILABLE;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code NON_CRITICAL_INTERRUPTION;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code PLATFORM_ERROR;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code TRANSACTION_DEFERRED;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code TRANSACTION_NOT_RESUMABLE;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code TRANSACTION_PENDING;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code TRANSACTION_SUPERSEDED;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code UNABLE_TO_CONSTRUCT_REQUEST;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code UNRECOGNIZED_TRANSACTION_ID;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code USER_CANCELED;
    public static final enum com.ea.nimble.mtx.NimbleMTXError$Code VERIFICATION_ERROR;
    private int m_value;

    static <clinit>():void {
        // registers=26, insnsUnits=402, instructions=198, tries=0
        // const-string: "BILLING_NOT_AVAILABLE"
        // const-string: "ITEM_ALREADY_OWNED"
        // const-string: "ITEM_NOT_OWNED"
        // const-string: "USER_CANCELED"
        // const-string: "VERIFICATION_ERROR"
        // const-string: "GET_NONCE_ERROR"
        // const-string: "NON_CRITICAL_INTERRUPTION"
        // const-string: "INTERNAL_STATE"
        // const-string: "TRANSACTION_PENDING"
        // const-string: "TRANSACTION_NOT_RESUMABLE"
        // const-string: "UNRECOGNIZED_TRANSACTION_ID"
        // const-string: "INVALID_TRANSACTION_STATE"
        // const-string: "UNABLE_TO_CONSTRUCT_REQUEST"
        // const-string: "PLATFORM_ERROR"
        // const-string: "INVALID_SERVER_RESPONSE"
        // const-string: "ERROR_GETTING_PREPURCHASE_INFO"
        // const-string: "ITEM_UNAVAILABLE"
        // const-string: "INVALID_SKU"
        // const-string: "TRANSACTION_DEFERRED"
        // const-string: "TRANSACTION_SUPERSEDED"
        // const-string: "EMPTY_SYNERGY_CATALOG"
        // const-string: "EMPTY_BILLING_CATALOG"
        // const-string: "ITEM_TYPE_NOT_MATCH"
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code[]
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->BILLING_NOT_AVAILABLE:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->ITEM_ALREADY_OWNED:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->ITEM_NOT_OWNED:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->USER_CANCELED:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->VERIFICATION_ERROR:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->GET_NONCE_ERROR:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->NON_CRITICAL_INTERRUPTION:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->INTERNAL_STATE:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->TRANSACTION_PENDING:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->TRANSACTION_NOT_RESUMABLE:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->UNRECOGNIZED_TRANSACTION_ID:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->INVALID_TRANSACTION_STATE:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->UNABLE_TO_CONSTRUCT_REQUEST:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->PLATFORM_ERROR:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->INVALID_SERVER_RESPONSE:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->ERROR_GETTING_PREPURCHASE_INFO:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->ITEM_UNAVAILABLE:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->INVALID_SKU:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->TRANSACTION_DEFERRED:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->TRANSACTION_SUPERSEDED:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->EMPTY_SYNERGY_CATALOG:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->EMPTY_BILLING_CATALOG:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->ITEM_TYPE_NOT_MATCH:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->$VALUES:com.ea.nimble.mtx.NimbleMTXError$Code[]
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code.<init>(java.lang.String, int, int):void
    }
    private <init>(java.lang.String, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->m_value:int
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.ea.nimble.mtx.NimbleMTXError$Code {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.ea.nimble.mtx.NimbleMTXError$Code[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.ea.nimble.mtx.NimbleMTXError$Code[]
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->$VALUES:com.ea.nimble.mtx.NimbleMTXError$Code[]
        // invoke: com.ea.nimble.mtx.NimbleMTXError$Code[].clone():java.lang.Object
    }
    public intValue():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->m_value:int
    }
}
