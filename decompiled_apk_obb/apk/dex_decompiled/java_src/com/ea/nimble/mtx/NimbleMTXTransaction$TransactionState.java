package com.ea.nimble.mtx;
// SourceFile: NimbleMTXTransaction.java from classes.dex
public final enum NimbleMTXTransaction$TransactionState extends java.lang.Enum {
    private static final com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState[] $VALUES;
    public static final enum com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState COMPLETE;
    public static final enum com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState UNDEFINED;
    public static final enum com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState USER_INITIATED;
    public static final enum com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState WAITING_FOR_GAME_TO_CONFIRM_ITEM_GRANT;
    public static final enum com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState WAITING_FOR_PLATFORM_CONSUMPTION;
    public static final enum com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState WAITING_FOR_PLATFORM_RESPONSE;
    public static final enum com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState WAITING_FOR_PREPURCHASE_INFO;
    public static final enum com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState WAITING_FOR_VERIFICATION;

    static <clinit>():void {
        // registers=16, insnsUnits=104, instructions=53, tries=0
        // const-string: "UNDEFINED"
        // const-string: "USER_INITIATED"
        // const-string: "WAITING_FOR_PREPURCHASE_INFO"
        // const-string: "WAITING_FOR_PLATFORM_RESPONSE"
        // const-string: "WAITING_FOR_VERIFICATION"
        // const-string: "WAITING_FOR_GAME_TO_CONFIRM_ITEM_GRANT"
        // const-string: "WAITING_FOR_PLATFORM_CONSUMPTION"
        // const-string: "COMPLETE"
        // type-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // type-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // type-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // type-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // type-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // type-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // type-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // type-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // type-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState[]
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState->UNDEFINED:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState->USER_INITIATED:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState->WAITING_FOR_PREPURCHASE_INFO:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState->WAITING_FOR_PLATFORM_RESPONSE:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState->WAITING_FOR_VERIFICATION:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState->WAITING_FOR_GAME_TO_CONFIRM_ITEM_GRANT:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState->WAITING_FOR_PLATFORM_CONSUMPTION:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState->COMPLETE:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState->$VALUES:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState[]
        // invoke: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // type-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState[]
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState->$VALUES:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState[]
        // invoke: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionState[].clone():java.lang.Object
    }
}
