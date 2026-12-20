package androidx.work;
// SourceFile: Logger.java from classes.dex
public abstract class Logger {
    private static final int MAX_PREFIXED_TAG_LENGTH;
    private static final int MAX_TAG_LENGTH;
    private static final java.lang.String TAG_PREFIX;
    private static androidx.work.Logger sLogger;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static get():androidx.work.Logger {
        // registers=3, insnsUnits=22, instructions=14, tries=1
        // type-ref: androidx.work.Logger
        // type-ref: androidx.work.Logger$LogcatLogger
        // field-ref: androidx.work.Logger->sLogger:androidx.work.Logger
        // field-ref: androidx.work.Logger->sLogger:androidx.work.Logger
        // field-ref: androidx.work.Logger->sLogger:androidx.work.Logger
        // invoke: androidx.work.Logger$LogcatLogger.<init>(int):void
    }
    public static setLogger(androidx.work.Logger):void {
        // registers=2, insnsUnits=10, instructions=8, tries=1
        // type-ref: androidx.work.Logger
        // field-ref: androidx.work.Logger->sLogger:androidx.work.Logger
    }
    public static tagWithPrefix(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=37, instructions=18, tries=0
        // const-string: "WM-"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.work.Logger->MAX_PREFIXED_TAG_LENGTH:int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public abstract debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void {
    }
    public abstract error(java.lang.String, java.lang.String, java.lang.Throwable[]):void {
    }
    public abstract info(java.lang.String, java.lang.String, java.lang.Throwable[]):void {
    }
    public abstract verbose(java.lang.String, java.lang.String, java.lang.Throwable[]):void {
    }
    public abstract warning(java.lang.String, java.lang.String, java.lang.Throwable[]):void {
    }
}
