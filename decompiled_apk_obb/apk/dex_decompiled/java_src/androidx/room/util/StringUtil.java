package androidx.room.util;
// SourceFile: StringUtil.java from classes.dex
public class StringUtil {
    public static final java.lang.String[] EMPTY_STRING_ARRAY;

    static <clinit>():void {
        // registers=1, insnsUnits=6, instructions=4, tries=0
        // type-ref: java.lang.String[]
        // field-ref: androidx.room.util.StringUtil->EMPTY_STRING_ARRAY:java.lang.String[]
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static appendPlaceholders(java.lang.StringBuilder, int):void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // const-string: "?"
        // const-string: ","
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    public static joinIntoString(java.util.List):java.lang.String {
        // registers=5, insnsUnits=55, instructions=29, tries=0
        // const-string: ""
        // const-string: ","
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Integer
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static newStringBuilder():java.lang.StringBuilder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
    }
    public static splitToIntList(java.lang.String):java.util.List {
        // registers=5, insnsUnits=48, instructions=25, tries=1
        // const-string: ","
        // const-string: "ROOM"
        // const-string: "Malformed integer list"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.StringTokenizer
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.StringTokenizer.<init>(java.lang.String, java.lang.String):void
        // invoke: java.util.StringTokenizer.hasMoreElements():boolean
        // invoke: java.util.StringTokenizer.nextToken():java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
