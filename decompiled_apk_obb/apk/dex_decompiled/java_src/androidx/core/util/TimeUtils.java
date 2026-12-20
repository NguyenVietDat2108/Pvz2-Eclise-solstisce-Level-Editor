package androidx.core.util;
// SourceFile: TimeUtils.java from classes.dex
public final class TimeUtils {
    public static final int HUNDRED_DAY_FIELD_LEN;
    private static final int SECONDS_PER_DAY;
    private static final int SECONDS_PER_HOUR;
    private static final int SECONDS_PER_MINUTE;
    private static char[] sFormatStr;
    private static final java.lang.Object sFormatSync;

    static <clinit>():void {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.Object
        // type-ref: char[]
        // field-ref: androidx.core.util.TimeUtils->sFormatSync:java.lang.Object
        // field-ref: androidx.core.util.TimeUtils->sFormatStr:char[]
        // invoke: java.lang.Object.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static accumField(int, int, boolean, int):int {
        // registers=6, insnsUnits=34, instructions=23, tries=0
    }
    public static formatDuration(long, long, java.io.PrintWriter):void {
        // registers=8, insnsUnits=18, instructions=10, tries=0
        // const-string: "--"
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: androidx.core.util.TimeUtils.formatDuration(long, java.io.PrintWriter, int):void
    }
    public static formatDuration(long, java.io.PrintWriter):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.util.TimeUtils.formatDuration(long, java.io.PrintWriter, int):void
    }
    public static formatDuration(long, java.io.PrintWriter, int):void {
        // registers=6, insnsUnits=23, instructions=14, tries=1
        // type-ref: java.lang.String
        // field-ref: androidx.core.util.TimeUtils->sFormatSync:java.lang.Object
        // field-ref: androidx.core.util.TimeUtils->sFormatStr:char[]
        // invoke: androidx.core.util.TimeUtils.formatDurationLocked(long, int):int
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
    }
    public static formatDuration(long, java.lang.StringBuilder):void {
        // registers=5, insnsUnits=18, instructions=12, tries=1
        // field-ref: androidx.core.util.TimeUtils->sFormatSync:java.lang.Object
        // field-ref: androidx.core.util.TimeUtils->sFormatStr:char[]
        // invoke: androidx.core.util.TimeUtils.formatDurationLocked(long, int):int
        // invoke: java.lang.StringBuilder.append(char[], int, int):java.lang.StringBuilder
    }
    private static formatDurationLocked(long, int):int {
        // registers=20, insnsUnits=257, instructions=171, tries=0
        // type-ref: char[]
        // field-ref: androidx.core.util.TimeUtils->sFormatStr:char[]
        // field-ref: androidx.core.util.TimeUtils->sFormatStr:char[]
        // field-ref: androidx.core.util.TimeUtils->sFormatStr:char[]
        // invoke: java.lang.Math.floor(double):double
        // invoke: androidx.core.util.TimeUtils.accumField(int, int, boolean, int):int
        // invoke: androidx.core.util.TimeUtils.accumField(int, int, boolean, int):int
        // invoke: androidx.core.util.TimeUtils.accumField(int, int, boolean, int):int
        // invoke: androidx.core.util.TimeUtils.accumField(int, int, boolean, int):int
        // invoke: androidx.core.util.TimeUtils.accumField(int, int, boolean, int):int
        // invoke: androidx.core.util.TimeUtils.printField(char[], int, char, int, boolean, int):int
        // invoke: androidx.core.util.TimeUtils.printField(char[], int, char, int, boolean, int):int
        // invoke: androidx.core.util.TimeUtils.printField(char[], int, char, int, boolean, int):int
        // invoke: androidx.core.util.TimeUtils.printField(char[], int, char, int, boolean, int):int
        // invoke: androidx.core.util.TimeUtils.printField(char[], int, char, int, boolean, int):int
    }
    private static printField(char[], int, char, int, boolean, int):int {
        // registers=8, insnsUnits=62, instructions=36, tries=0
    }
}
