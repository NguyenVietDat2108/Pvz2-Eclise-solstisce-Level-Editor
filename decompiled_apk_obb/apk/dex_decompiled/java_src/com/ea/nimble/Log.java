package com.ea.nimble;
// SourceFile: Log.java from classes.dex
public class Log {
    public static final java.lang.String COMPONENT_ID;
    public static final int LEVEL_ALL;
    public static final int LEVEL_DEBUG;
    public static final int LEVEL_ERROR;
    public static final int LEVEL_FATAL;
    public static final int LEVEL_INFO;
    public static final int LEVEL_SILENT;
    public static final int LEVEL_VERBOSE;
    public static final int LEVEL_WARN;
    private static com.ea.nimble.ILog s_instance;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getComponent():com.ea.nimble.ILog {
        // registers=2, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.ea.nimble.Log
        // type-ref: com.ea.nimble.LogImpl
        // field-ref: com.ea.nimble.Log->s_instance:com.ea.nimble.ILog
        // field-ref: com.ea.nimble.Log->s_instance:com.ea.nimble.ILog
        // field-ref: com.ea.nimble.Log->s_instance:com.ea.nimble.ILog
        // invoke: com.ea.nimble.LogImpl.<init>():void
    }
}
