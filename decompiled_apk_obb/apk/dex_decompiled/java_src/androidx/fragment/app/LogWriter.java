package androidx.fragment.app;
// SourceFile: LogWriter.java from classes.dex
final class LogWriter extends java.io.Writer {
    private java.lang.StringBuilder mBuilder;
    private final java.lang.String mTag;

    <init>(java.lang.String):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.LogWriter->mBuilder:java.lang.StringBuilder
        // field-ref: androidx.fragment.app.LogWriter->mTag:java.lang.String
        // invoke: java.io.Writer.<init>():void
        // invoke: java.lang.StringBuilder.<init>(int):void
    }
    private flushBuilder():void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // field-ref: androidx.fragment.app.LogWriter->mBuilder:java.lang.StringBuilder
        // field-ref: androidx.fragment.app.LogWriter->mTag:java.lang.String
        // field-ref: androidx.fragment.app.LogWriter->mBuilder:java.lang.StringBuilder
        // field-ref: androidx.fragment.app.LogWriter->mBuilder:java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.delete(int, int):java.lang.StringBuilder
    }
    public close():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.fragment.app.LogWriter.flushBuilder():void
    }
    public flush():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.fragment.app.LogWriter.flushBuilder():void
    }
    public write(char[], int, int):void {
        // registers=7, insnsUnits=24, instructions=13, tries=0
        // field-ref: androidx.fragment.app.LogWriter->mBuilder:java.lang.StringBuilder
        // invoke: androidx.fragment.app.LogWriter.flushBuilder():void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
    }
}
