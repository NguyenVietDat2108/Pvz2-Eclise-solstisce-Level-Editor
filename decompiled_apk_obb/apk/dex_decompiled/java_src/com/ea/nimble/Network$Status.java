package com.ea.nimble;
// SourceFile: Network.java from classes.dex
public final enum Network$Status extends java.lang.Enum {
    private static final com.ea.nimble.Network$Status[] $VALUES;
    public static final enum com.ea.nimble.Network$Status DEAD;
    public static final enum com.ea.nimble.Network$Status NONE;
    public static final enum com.ea.nimble.Network$Status OK;
    public static final enum com.ea.nimble.Network$Status UNKNOWN;

    static <clinit>():void {
        // registers=9, insnsUnits=54, instructions=28, tries=0
        // const-string: "UNKNOWN"
        // const-string: "NONE"
        // const-string: "DEAD"
        // const-string: "OK"
        // type-ref: com.ea.nimble.Network$Status
        // type-ref: com.ea.nimble.Network$Status
        // type-ref: com.ea.nimble.Network$Status
        // type-ref: com.ea.nimble.Network$Status
        // type-ref: com.ea.nimble.Network$Status[]
        // field-ref: com.ea.nimble.Network$Status->UNKNOWN:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.Network$Status->NONE:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.Network$Status->DEAD:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.Network$Status->OK:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.Network$Status->$VALUES:com.ea.nimble.Network$Status[]
        // invoke: com.ea.nimble.Network$Status.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.Network$Status.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.Network$Status.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.Network$Status.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.ea.nimble.Network$Status {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.ea.nimble.Network$Status
        // type-ref: com.ea.nimble.Network$Status
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.ea.nimble.Network$Status[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.ea.nimble.Network$Status[]
        // field-ref: com.ea.nimble.Network$Status->$VALUES:com.ea.nimble.Network$Status[]
        // invoke: com.ea.nimble.Network$Status[].clone():java.lang.Object
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=29, instructions=18, tries=0
        // const-string: "NET UNKNOWN"
        // const-string: "NET OK"
        // const-string: "NET DEAD"
        // const-string: "NET NONE"
        // field-ref: com.ea.nimble.Network$1->$SwitchMap$com$ea$nimble$Network$Status:int[]
        // invoke: com.ea.nimble.Network$Status.ordinal():int
    }
}
