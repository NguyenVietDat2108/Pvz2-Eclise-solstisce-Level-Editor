package com.ea.nimble;
// SourceFile: NimbleConfiguration.java from classes.dex
public final enum NimbleConfiguration extends java.lang.Enum {
    private static final com.ea.nimble.NimbleConfiguration[] $VALUES;
    public static final enum com.ea.nimble.NimbleConfiguration CUSTOMIZED;
    public static final enum com.ea.nimble.NimbleConfiguration INTEGRATION;
    public static final enum com.ea.nimble.NimbleConfiguration LIVE;
    public static final enum com.ea.nimble.NimbleConfiguration MANUAL;
    public static final enum com.ea.nimble.NimbleConfiguration STAGE;
    public static final enum com.ea.nimble.NimbleConfiguration UNKNOWN;

    static <clinit>():void {
        // registers=13, insnsUnits=78, instructions=40, tries=0
        // const-string: "UNKNOWN"
        // const-string: "INTEGRATION"
        // const-string: "STAGE"
        // const-string: "LIVE"
        // const-string: "CUSTOMIZED"
        // const-string: "MANUAL"
        // type-ref: com.ea.nimble.NimbleConfiguration
        // type-ref: com.ea.nimble.NimbleConfiguration
        // type-ref: com.ea.nimble.NimbleConfiguration
        // type-ref: com.ea.nimble.NimbleConfiguration
        // type-ref: com.ea.nimble.NimbleConfiguration
        // type-ref: com.ea.nimble.NimbleConfiguration
        // type-ref: com.ea.nimble.NimbleConfiguration[]
        // field-ref: com.ea.nimble.NimbleConfiguration->UNKNOWN:com.ea.nimble.NimbleConfiguration
        // field-ref: com.ea.nimble.NimbleConfiguration->INTEGRATION:com.ea.nimble.NimbleConfiguration
        // field-ref: com.ea.nimble.NimbleConfiguration->STAGE:com.ea.nimble.NimbleConfiguration
        // field-ref: com.ea.nimble.NimbleConfiguration->LIVE:com.ea.nimble.NimbleConfiguration
        // field-ref: com.ea.nimble.NimbleConfiguration->CUSTOMIZED:com.ea.nimble.NimbleConfiguration
        // field-ref: com.ea.nimble.NimbleConfiguration->MANUAL:com.ea.nimble.NimbleConfiguration
        // field-ref: com.ea.nimble.NimbleConfiguration->$VALUES:com.ea.nimble.NimbleConfiguration[]
        // invoke: com.ea.nimble.NimbleConfiguration.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.NimbleConfiguration.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.NimbleConfiguration.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.NimbleConfiguration.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.NimbleConfiguration.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.NimbleConfiguration.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static fromName(java.lang.String):com.ea.nimble.NimbleConfiguration {
        // registers=2, insnsUnits=63, instructions=34, tries=0
        // const-string: "AppConfig"
        // const-string: "int"
        // const-string: "stage"
        // const-string: "live"
        // const-string: "custom"
        // const-string: "manual"
        // field-ref: com.ea.nimble.NimbleConfiguration->INTEGRATION:com.ea.nimble.NimbleConfiguration
        // field-ref: com.ea.nimble.NimbleConfiguration->STAGE:com.ea.nimble.NimbleConfiguration
        // field-ref: com.ea.nimble.NimbleConfiguration->LIVE:com.ea.nimble.NimbleConfiguration
        // field-ref: com.ea.nimble.NimbleConfiguration->CUSTOMIZED:com.ea.nimble.NimbleConfiguration
        // field-ref: com.ea.nimble.NimbleConfiguration->MANUAL:com.ea.nimble.NimbleConfiguration
        // field-ref: com.ea.nimble.NimbleConfiguration->UNKNOWN:com.ea.nimble.NimbleConfiguration
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static valueOf(java.lang.String):com.ea.nimble.NimbleConfiguration {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.ea.nimble.NimbleConfiguration
        // type-ref: com.ea.nimble.NimbleConfiguration
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.ea.nimble.NimbleConfiguration[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.ea.nimble.NimbleConfiguration[]
        // field-ref: com.ea.nimble.NimbleConfiguration->$VALUES:com.ea.nimble.NimbleConfiguration[]
        // invoke: com.ea.nimble.NimbleConfiguration[].clone():java.lang.Object
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=41, instructions=26, tries=0
        // const-string: "unknown"
        // const-string: "manual"
        // const-string: "custom"
        // const-string: "live"
        // const-string: "stage"
        // const-string: "int"
        // field-ref: com.ea.nimble.NimbleConfiguration$1->$SwitchMap$com$ea$nimble$NimbleConfiguration:int[]
        // invoke: com.ea.nimble.NimbleConfiguration.ordinal():int
    }
}
