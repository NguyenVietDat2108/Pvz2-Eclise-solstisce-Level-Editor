package com.google.gson.stream;
// SourceFile: JsonWriter.java from classes2.dex
public class JsonWriter implements java.io.Closeable, java.io.Flushable {
    private static final java.lang.String[] HTML_SAFE_REPLACEMENT_CHARS;
    private static final java.lang.String[] REPLACEMENT_CHARS;
    private java.lang.String deferredName;
    private boolean htmlSafe;
    private java.lang.String indent;
    private boolean lenient;
    private final java.io.Writer out;
    private java.lang.String separator;
    private boolean serializeNulls;
    private int[] stack;
    private int stackSize;

    static <clinit>():void {
        // registers=5, insnsUnits=117, instructions=61, tries=0
        // const-string: "\\u%04x"
        // const-string: "\\\""
        // const-string: "\\\\"
        // const-string: "\\t"
        // const-string: "\\b"
        // const-string: "\\n"
        // const-string: "\\r"
        // const-string: "\\f"
        // const-string: "\\u003c"
        // const-string: "\\u003e"
        // const-string: "\\u0026"
        // const-string: "\\u003d"
        // const-string: "\\u0027"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String[]
        // field-ref: com.google.gson.stream.JsonWriter->REPLACEMENT_CHARS:java.lang.String[]
        // field-ref: com.google.gson.stream.JsonWriter->REPLACEMENT_CHARS:java.lang.String[]
        // field-ref: com.google.gson.stream.JsonWriter->REPLACEMENT_CHARS:java.lang.String[]
        // field-ref: com.google.gson.stream.JsonWriter->HTML_SAFE_REPLACEMENT_CHARS:java.lang.String[]
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.String[].clone():java.lang.Object
    }
    public <init>(java.io.Writer):void {
        // registers=3, insnsUnits=31, instructions=16, tries=0
        // const-string: ":"
        // const-string: "out == null"
        // type-ref: int[]
        // field-ref: com.google.gson.stream.JsonWriter->stack:int[]
        // field-ref: com.google.gson.stream.JsonWriter->stackSize:int
        // field-ref: com.google.gson.stream.JsonWriter->separator:java.lang.String
        // field-ref: com.google.gson.stream.JsonWriter->serializeNulls:boolean
        // field-ref: com.google.gson.stream.JsonWriter->out:java.io.Writer
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.gson.stream.JsonWriter.push(int):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    private beforeName():void {
        // registers=3, insnsUnits=34, instructions=18, tries=0
        // const-string: "Nesting problem."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.stream.JsonWriter->out:java.io.Writer
        // invoke: com.google.gson.stream.JsonWriter.peek():int
        // invoke: java.io.Writer.write(int):void
        // invoke: com.google.gson.stream.JsonWriter.newline():void
        // invoke: com.google.gson.stream.JsonWriter.replaceTop(int):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private beforeValue():void {
        // registers=4, insnsUnits=74, instructions=39, tries=0
        // const-string: "JSON must have only one top-level value."
        // const-string: "Nesting problem."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.stream.JsonWriter->lenient:boolean
        // field-ref: com.google.gson.stream.JsonWriter->out:java.io.Writer
        // field-ref: com.google.gson.stream.JsonWriter->separator:java.lang.String
        // field-ref: com.google.gson.stream.JsonWriter->out:java.io.Writer
        // invoke: com.google.gson.stream.JsonWriter.peek():int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.gson.stream.JsonWriter.replaceTop(int):void
        // invoke: java.io.Writer.append(java.lang.CharSequence):java.io.Writer
        // invoke: com.google.gson.stream.JsonWriter.replaceTop(int):void
        // invoke: java.io.Writer.append(char):java.io.Writer
        // invoke: com.google.gson.stream.JsonWriter.newline():void
        // invoke: com.google.gson.stream.JsonWriter.replaceTop(int):void
        // invoke: com.google.gson.stream.JsonWriter.newline():void
    }
    private close(int, int, char):com.google.gson.stream.JsonWriter {
        // registers=5, insnsUnits=63, instructions=30, tries=0
        // const-string: "Nesting problem."
        // const-string: "Dangling name: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonWriter->deferredName:java.lang.String
        // field-ref: com.google.gson.stream.JsonWriter->stackSize:int
        // field-ref: com.google.gson.stream.JsonWriter->stackSize:int
        // field-ref: com.google.gson.stream.JsonWriter->out:java.io.Writer
        // field-ref: com.google.gson.stream.JsonWriter->deferredName:java.lang.String
        // invoke: com.google.gson.stream.JsonWriter.peek():int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.gson.stream.JsonWriter.newline():void
        // invoke: java.io.Writer.write(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private newline():void {
        // registers=5, insnsUnits=28, instructions=15, tries=0
        // field-ref: com.google.gson.stream.JsonWriter->indent:java.lang.String
        // field-ref: com.google.gson.stream.JsonWriter->out:java.io.Writer
        // field-ref: com.google.gson.stream.JsonWriter->stackSize:int
        // field-ref: com.google.gson.stream.JsonWriter->out:java.io.Writer
        // field-ref: com.google.gson.stream.JsonWriter->indent:java.lang.String
        // invoke: java.io.Writer.write(int):void
        // invoke: java.io.Writer.write(java.lang.String):void
    }
    private open(int, char):com.google.gson.stream.JsonWriter {
        // registers=3, insnsUnits=12, instructions=5, tries=0
        // field-ref: com.google.gson.stream.JsonWriter->out:java.io.Writer
        // invoke: com.google.gson.stream.JsonWriter.beforeValue():void
        // invoke: com.google.gson.stream.JsonWriter.push(int):void
        // invoke: java.io.Writer.write(int):void
    }
    private peek():int {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "JsonWriter is closed."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.stream.JsonWriter->stackSize:int
        // field-ref: com.google.gson.stream.JsonWriter->stack:int[]
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private push(int):void {
        // registers=5, insnsUnits=26, instructions=14, tries=0
        // field-ref: com.google.gson.stream.JsonWriter->stackSize:int
        // field-ref: com.google.gson.stream.JsonWriter->stack:int[]
        // field-ref: com.google.gson.stream.JsonWriter->stack:int[]
        // field-ref: com.google.gson.stream.JsonWriter->stack:int[]
        // field-ref: com.google.gson.stream.JsonWriter->stackSize:int
        // field-ref: com.google.gson.stream.JsonWriter->stackSize:int
        // invoke: java.util.Arrays.copyOf(int[], int):int[]
    }
    private replaceTop(int):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.gson.stream.JsonWriter->stack:int[]
        // field-ref: com.google.gson.stream.JsonWriter->stackSize:int
    }
    private string(java.lang.String):void {
        // registers=10, insnsUnits=83, instructions=43, tries=0
        // const-string: "\\u2028"
        // const-string: "\\u2029"
        // field-ref: com.google.gson.stream.JsonWriter->htmlSafe:boolean
        // field-ref: com.google.gson.stream.JsonWriter->HTML_SAFE_REPLACEMENT_CHARS:java.lang.String[]
        // field-ref: com.google.gson.stream.JsonWriter->REPLACEMENT_CHARS:java.lang.String[]
        // field-ref: com.google.gson.stream.JsonWriter->out:java.io.Writer
        // field-ref: com.google.gson.stream.JsonWriter->out:java.io.Writer
        // field-ref: com.google.gson.stream.JsonWriter->out:java.io.Writer
        // field-ref: com.google.gson.stream.JsonWriter->out:java.io.Writer
        // field-ref: com.google.gson.stream.JsonWriter->out:java.io.Writer
        // invoke: java.io.Writer.write(int):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.io.Writer.write(java.lang.String, int, int):void
        // invoke: java.io.Writer.write(java.lang.String):void
        // invoke: java.io.Writer.write(java.lang.String, int, int):void
        // invoke: java.io.Writer.write(int):void
    }
    private writeDeferredName():void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.gson.stream.JsonWriter->deferredName:java.lang.String
        // field-ref: com.google.gson.stream.JsonWriter->deferredName:java.lang.String
        // field-ref: com.google.gson.stream.JsonWriter->deferredName:java.lang.String
        // invoke: com.google.gson.stream.JsonWriter.beforeName():void
        // invoke: com.google.gson.stream.JsonWriter.string(java.lang.String):void
    }
    public beginArray():com.google.gson.stream.JsonWriter {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: com.google.gson.stream.JsonWriter.writeDeferredName():void
        // invoke: com.google.gson.stream.JsonWriter.open(int, char):com.google.gson.stream.JsonWriter
    }
    public beginObject():com.google.gson.stream.JsonWriter {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: com.google.gson.stream.JsonWriter.writeDeferredName():void
        // invoke: com.google.gson.stream.JsonWriter.open(int, char):com.google.gson.stream.JsonWriter
    }
    public close():void {
        // registers=4, insnsUnits=32, instructions=18, tries=0
        // const-string: "Incomplete document"
        // type-ref: java.io.IOException
        // field-ref: com.google.gson.stream.JsonWriter->out:java.io.Writer
        // field-ref: com.google.gson.stream.JsonWriter->stackSize:int
        // field-ref: com.google.gson.stream.JsonWriter->stack:int[]
        // field-ref: com.google.gson.stream.JsonWriter->stackSize:int
        // invoke: java.io.Writer.close():void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public endArray():com.google.gson.stream.JsonWriter {
        // registers=4, insnsUnits=9, instructions=6, tries=0
        // invoke: com.google.gson.stream.JsonWriter.close(int, int, char):com.google.gson.stream.JsonWriter
    }
    public endObject():com.google.gson.stream.JsonWriter {
        // registers=4, insnsUnits=9, instructions=6, tries=0
        // invoke: com.google.gson.stream.JsonWriter.close(int, int, char):com.google.gson.stream.JsonWriter
    }
    public flush():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "JsonWriter is closed."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.stream.JsonWriter->stackSize:int
        // field-ref: com.google.gson.stream.JsonWriter->out:java.io.Writer
        // invoke: java.io.Writer.flush():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final getSerializeNulls():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.stream.JsonWriter->serializeNulls:boolean
    }
    public final isHtmlSafe():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.stream.JsonWriter->htmlSafe:boolean
    }
    public isLenient():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.stream.JsonWriter->lenient:boolean
    }
    public jsonValue(java.lang.String):com.google.gson.stream.JsonWriter {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.google.gson.stream.JsonWriter->out:java.io.Writer
        // invoke: com.google.gson.stream.JsonWriter.nullValue():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.stream.JsonWriter.writeDeferredName():void
        // invoke: com.google.gson.stream.JsonWriter.beforeValue():void
        // invoke: java.io.Writer.append(java.lang.CharSequence):java.io.Writer
    }
    public name(java.lang.String):com.google.gson.stream.JsonWriter {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // const-string: "name == null"
        // const-string: "JsonWriter is closed."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.stream.JsonWriter->deferredName:java.lang.String
        // field-ref: com.google.gson.stream.JsonWriter->stackSize:int
        // field-ref: com.google.gson.stream.JsonWriter->deferredName:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public nullValue():com.google.gson.stream.JsonWriter {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // const-string: "null"
        // field-ref: com.google.gson.stream.JsonWriter->deferredName:java.lang.String
        // field-ref: com.google.gson.stream.JsonWriter->serializeNulls:boolean
        // field-ref: com.google.gson.stream.JsonWriter->deferredName:java.lang.String
        // field-ref: com.google.gson.stream.JsonWriter->out:java.io.Writer
        // invoke: com.google.gson.stream.JsonWriter.writeDeferredName():void
        // invoke: com.google.gson.stream.JsonWriter.beforeValue():void
        // invoke: java.io.Writer.write(java.lang.String):void
    }
    public final setHtmlSafe(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.stream.JsonWriter->htmlSafe:boolean
    }
    public final setIndent(java.lang.String):void {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // const-string: ":"
        // const-string: ": "
        // field-ref: com.google.gson.stream.JsonWriter->indent:java.lang.String
        // field-ref: com.google.gson.stream.JsonWriter->separator:java.lang.String
        // field-ref: com.google.gson.stream.JsonWriter->indent:java.lang.String
        // field-ref: com.google.gson.stream.JsonWriter->separator:java.lang.String
        // invoke: java.lang.String.length():int
    }
    public final setLenient(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.stream.JsonWriter->lenient:boolean
    }
    public final setSerializeNulls(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.stream.JsonWriter->serializeNulls:boolean
    }
    public value(double):com.google.gson.stream.JsonWriter {
        // registers=6, insnsUnits=56, instructions=26, tries=0
        // const-string: "Numeric values must be finite, but was "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonWriter->lenient:boolean
        // field-ref: com.google.gson.stream.JsonWriter->out:java.io.Writer
        // invoke: com.google.gson.stream.JsonWriter.writeDeferredName():void
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isInfinite(double):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.gson.stream.JsonWriter.beforeValue():void
        // invoke: java.lang.Double.toString(double):java.lang.String
        // invoke: java.io.Writer.append(java.lang.CharSequence):java.io.Writer
    }
    public value(long):com.google.gson.stream.JsonWriter {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.google.gson.stream.JsonWriter->out:java.io.Writer
        // invoke: com.google.gson.stream.JsonWriter.writeDeferredName():void
        // invoke: com.google.gson.stream.JsonWriter.beforeValue():void
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: java.io.Writer.write(java.lang.String):void
    }
    public value(java.lang.Boolean):com.google.gson.stream.JsonWriter {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // const-string: "true"
        // const-string: "false"
        // field-ref: com.google.gson.stream.JsonWriter->out:java.io.Writer
        // invoke: com.google.gson.stream.JsonWriter.nullValue():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.stream.JsonWriter.writeDeferredName():void
        // invoke: com.google.gson.stream.JsonWriter.beforeValue():void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.io.Writer.write(java.lang.String):void
    }
    public value(java.lang.Number):com.google.gson.stream.JsonWriter {
        // registers=5, insnsUnits=75, instructions=36, tries=0
        // const-string: "-Infinity"
        // const-string: "Infinity"
        // const-string: "NaN"
        // const-string: "Numeric values must be finite, but was "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonWriter->lenient:boolean
        // field-ref: com.google.gson.stream.JsonWriter->out:java.io.Writer
        // invoke: com.google.gson.stream.JsonWriter.nullValue():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.stream.JsonWriter.writeDeferredName():void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.gson.stream.JsonWriter.beforeValue():void
        // invoke: java.io.Writer.append(java.lang.CharSequence):java.io.Writer
    }
    public value(java.lang.String):com.google.gson.stream.JsonWriter {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // invoke: com.google.gson.stream.JsonWriter.nullValue():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.stream.JsonWriter.writeDeferredName():void
        // invoke: com.google.gson.stream.JsonWriter.beforeValue():void
        // invoke: com.google.gson.stream.JsonWriter.string(java.lang.String):void
    }
    public value(boolean):com.google.gson.stream.JsonWriter {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "true"
        // const-string: "false"
        // field-ref: com.google.gson.stream.JsonWriter->out:java.io.Writer
        // invoke: com.google.gson.stream.JsonWriter.writeDeferredName():void
        // invoke: com.google.gson.stream.JsonWriter.beforeValue():void
        // invoke: java.io.Writer.write(java.lang.String):void
    }
}
