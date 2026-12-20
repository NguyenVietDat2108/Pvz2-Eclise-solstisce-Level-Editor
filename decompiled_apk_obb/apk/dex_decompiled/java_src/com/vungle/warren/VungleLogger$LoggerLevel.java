package com.vungle.warren;
// SourceFile: VungleLogger.java from classes2.dex
public final enum VungleLogger$LoggerLevel extends java.lang.Enum {
    private static final com.vungle.warren.VungleLogger$LoggerLevel[] $VALUES;
    public static final enum com.vungle.warren.VungleLogger$LoggerLevel CRASH;
    public static final enum com.vungle.warren.VungleLogger$LoggerLevel DEBUG;
    public static final enum com.vungle.warren.VungleLogger$LoggerLevel ERROR;
    public static final enum com.vungle.warren.VungleLogger$LoggerLevel INFO;
    public static final enum com.vungle.warren.VungleLogger$LoggerLevel VERBOSE;
    public static final enum com.vungle.warren.VungleLogger$LoggerLevel WARNING;
    private int level;
    private java.lang.String levelString;

    static <clinit>():void {
        // registers=14, insnsUnits=90, instructions=46, tries=0
        // const-string: "VERBOSE"
        // const-string: "verbose"
        // const-string: "DEBUG"
        // const-string: "debug"
        // const-string: "INFO"
        // const-string: "info"
        // const-string: "WARNING"
        // const-string: "warn"
        // const-string: "ERROR"
        // const-string: "error"
        // const-string: "CRASH"
        // const-string: "crash"
        // type-ref: com.vungle.warren.VungleLogger$LoggerLevel
        // type-ref: com.vungle.warren.VungleLogger$LoggerLevel
        // type-ref: com.vungle.warren.VungleLogger$LoggerLevel
        // type-ref: com.vungle.warren.VungleLogger$LoggerLevel
        // type-ref: com.vungle.warren.VungleLogger$LoggerLevel
        // type-ref: com.vungle.warren.VungleLogger$LoggerLevel
        // type-ref: com.vungle.warren.VungleLogger$LoggerLevel[]
        // field-ref: com.vungle.warren.VungleLogger$LoggerLevel->VERBOSE:com.vungle.warren.VungleLogger$LoggerLevel
        // field-ref: com.vungle.warren.VungleLogger$LoggerLevel->DEBUG:com.vungle.warren.VungleLogger$LoggerLevel
        // field-ref: com.vungle.warren.VungleLogger$LoggerLevel->INFO:com.vungle.warren.VungleLogger$LoggerLevel
        // field-ref: com.vungle.warren.VungleLogger$LoggerLevel->WARNING:com.vungle.warren.VungleLogger$LoggerLevel
        // field-ref: com.vungle.warren.VungleLogger$LoggerLevel->ERROR:com.vungle.warren.VungleLogger$LoggerLevel
        // field-ref: com.vungle.warren.VungleLogger$LoggerLevel->CRASH:com.vungle.warren.VungleLogger$LoggerLevel
        // field-ref: com.vungle.warren.VungleLogger$LoggerLevel->$VALUES:com.vungle.warren.VungleLogger$LoggerLevel[]
        // invoke: com.vungle.warren.VungleLogger$LoggerLevel.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: com.vungle.warren.VungleLogger$LoggerLevel.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: com.vungle.warren.VungleLogger$LoggerLevel.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: com.vungle.warren.VungleLogger$LoggerLevel.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: com.vungle.warren.VungleLogger$LoggerLevel.<init>(java.lang.String, int, int, java.lang.String):void
        // invoke: com.vungle.warren.VungleLogger$LoggerLevel.<init>(java.lang.String, int, int, java.lang.String):void
    }
    private <init>(java.lang.String, int, int, java.lang.String):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.VungleLogger$LoggerLevel->level:int
        // field-ref: com.vungle.warren.VungleLogger$LoggerLevel->levelString:java.lang.String
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    static access$000(com.vungle.warren.VungleLogger$LoggerLevel):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleLogger$LoggerLevel->level:int
    }
    public static valueOf(java.lang.String):com.vungle.warren.VungleLogger$LoggerLevel {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.vungle.warren.VungleLogger$LoggerLevel
        // type-ref: com.vungle.warren.VungleLogger$LoggerLevel
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.vungle.warren.VungleLogger$LoggerLevel[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.vungle.warren.VungleLogger$LoggerLevel[]
        // field-ref: com.vungle.warren.VungleLogger$LoggerLevel->$VALUES:com.vungle.warren.VungleLogger$LoggerLevel[]
        // invoke: com.vungle.warren.VungleLogger$LoggerLevel[].clone():java.lang.Object
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleLogger$LoggerLevel->levelString:java.lang.String
    }
}
