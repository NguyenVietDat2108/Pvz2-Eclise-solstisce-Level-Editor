package com.google.gson.stream;
// SourceFile: JsonReader.java from classes2.dex
public class JsonReader implements java.io.Closeable {
    private static final long MIN_INCOMPLETE_INTEGER;
    private static final char[] NON_EXECUTE_PREFIX;
    private static final int NUMBER_CHAR_DECIMAL;
    private static final int NUMBER_CHAR_DIGIT;
    private static final int NUMBER_CHAR_EXP_DIGIT;
    private static final int NUMBER_CHAR_EXP_E;
    private static final int NUMBER_CHAR_EXP_SIGN;
    private static final int NUMBER_CHAR_FRACTION_DIGIT;
    private static final int NUMBER_CHAR_NONE;
    private static final int NUMBER_CHAR_SIGN;
    private static final int PEEKED_BEGIN_ARRAY;
    private static final int PEEKED_BEGIN_OBJECT;
    private static final int PEEKED_BUFFERED;
    private static final int PEEKED_DOUBLE_QUOTED;
    private static final int PEEKED_DOUBLE_QUOTED_NAME;
    private static final int PEEKED_END_ARRAY;
    private static final int PEEKED_END_OBJECT;
    private static final int PEEKED_EOF;
    private static final int PEEKED_FALSE;
    private static final int PEEKED_LONG;
    private static final int PEEKED_NONE;
    private static final int PEEKED_NULL;
    private static final int PEEKED_NUMBER;
    private static final int PEEKED_SINGLE_QUOTED;
    private static final int PEEKED_SINGLE_QUOTED_NAME;
    private static final int PEEKED_TRUE;
    private static final int PEEKED_UNQUOTED;
    private static final int PEEKED_UNQUOTED_NAME;
    private final char[] buffer;
    private final java.io.Reader in;
    private boolean lenient;
    private int limit;
    private int lineNumber;
    private int lineStart;
    private int[] pathIndices;
    private java.lang.String[] pathNames;
    int peeked;
    private long peekedLong;
    private int peekedNumberLength;
    private java.lang.String peekedString;
    private int pos;
    private int[] stack;
    private int stackSize;

    static <clinit>():void {
        // registers=1, insnsUnits=16, instructions=8, tries=0
        // const-string: ")]}'\n"
        // type-ref: com.google.gson.stream.JsonReader$1
        // field-ref: com.google.gson.stream.JsonReader->NON_EXECUTE_PREFIX:char[]
        // field-ref: com.google.gson.internal.JsonReaderInternalAccess->INSTANCE:com.google.gson.internal.JsonReaderInternalAccess
        // invoke: java.lang.String.toCharArray():char[]
        // invoke: com.google.gson.stream.JsonReader$1.<init>():void
    }
    public <init>(java.io.Reader):void {
        // registers=6, insnsUnits=53, instructions=27, tries=0
        // const-string: "in == null"
        // type-ref: char[]
        // type-ref: int[]
        // type-ref: java.lang.String[]
        // type-ref: int[]
        // field-ref: com.google.gson.stream.JsonReader->lenient:boolean
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->lineNumber:int
        // field-ref: com.google.gson.stream.JsonReader->lineStart:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->stack:int[]
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->pathNames:java.lang.String[]
        // field-ref: com.google.gson.stream.JsonReader->pathIndices:int[]
        // field-ref: com.google.gson.stream.JsonReader->in:java.io.Reader
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    private checkLenient():void {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // const-string: "Use JsonReader.setLenient(true) to accept malformed JSON"
        // field-ref: com.google.gson.stream.JsonReader->lenient:boolean
        // invoke: com.google.gson.stream.JsonReader.syntaxError(java.lang.String):java.io.IOException
    }
    private consumeNonExecutePrefix():void {
        // registers=5, insnsUnits=53, instructions=33, tries=0
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->NON_EXECUTE_PREFIX:char[]
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->NON_EXECUTE_PREFIX:char[]
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // invoke: com.google.gson.stream.JsonReader.nextNonWhitespace(boolean):int
        // invoke: com.google.gson.stream.JsonReader.fillBuffer(int):boolean
    }
    private fillBuffer(int):boolean {
        // registers=9, insnsUnits=76, instructions=43, tries=0
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->lineStart:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->lineStart:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->in:java.io.Reader
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->lineNumber:int
        // field-ref: com.google.gson.stream.JsonReader->lineStart:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->lineStart:int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.io.Reader.read(char[], int, int):int
    }
    private isLiteral(char):boolean {
        // registers=3, insnsUnits=72, instructions=32, tries=0
        // invoke: com.google.gson.stream.JsonReader.checkLenient():void
    }
    private nextNonWhitespace(boolean):int {
        // registers=9, insnsUnits=183, instructions=95, tries=0
        // const-string: "End of input"
        // const-string: "*/"
        // const-string: "Unterminated comment"
        // type-ref: java.io.EOFException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->lineNumber:int
        // field-ref: com.google.gson.stream.JsonReader->lineNumber:int
        // field-ref: com.google.gson.stream.JsonReader->lineStart:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // invoke: com.google.gson.stream.JsonReader.fillBuffer(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.EOFException.<init>(java.lang.String):void
        // invoke: com.google.gson.stream.JsonReader.fillBuffer(int):boolean
        // invoke: com.google.gson.stream.JsonReader.checkLenient():void
        // invoke: com.google.gson.stream.JsonReader.skipToEndOfLine():void
        // invoke: com.google.gson.stream.JsonReader.skipTo(java.lang.String):boolean
        // invoke: com.google.gson.stream.JsonReader.syntaxError(java.lang.String):java.io.IOException
        // invoke: com.google.gson.stream.JsonReader.checkLenient():void
        // invoke: com.google.gson.stream.JsonReader.skipToEndOfLine():void
    }
    private nextQuotedValue(char):java.lang.String {
        // registers=11, insnsUnits=131, instructions=72, tries=0
        // const-string: "Unterminated string"
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->lineNumber:int
        // field-ref: com.google.gson.stream.JsonReader->lineNumber:int
        // field-ref: com.google.gson.stream.JsonReader->lineStart:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: java.lang.StringBuilder.append(char[], int, int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(char[], int, int):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.readEscapeCharacter():char
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(char[], int, int):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.fillBuffer(int):boolean
        // invoke: com.google.gson.stream.JsonReader.syntaxError(java.lang.String):java.io.IOException
    }
    private nextUnquotedValue():java.lang.String {
        // registers=7, insnsUnits=166, instructions=83, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // invoke: com.google.gson.stream.JsonReader.checkLenient():void
        // invoke: com.google.gson.stream.JsonReader.fillBuffer(int):boolean
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(char[], int, int):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.fillBuffer(int):boolean
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: java.lang.StringBuilder.append(char[], int, int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private peekKeyword():int {
        // registers=9, insnsUnits=135, instructions=78, tries=0
        // const-string: "null"
        // const-string: "NULL"
        // const-string: "false"
        // const-string: "FALSE"
        // const-string: "true"
        // const-string: "TRUE"
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // invoke: java.lang.String.length():int
        // invoke: com.google.gson.stream.JsonReader.fillBuffer(int):boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.google.gson.stream.JsonReader.fillBuffer(int):boolean
        // invoke: com.google.gson.stream.JsonReader.isLiteral(char):boolean
    }
    private peekNumber():int {
        // registers=19, insnsUnits=254, instructions=161, tries=0
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->peekedLong:long
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peekedNumberLength:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // invoke: com.google.gson.stream.JsonReader.fillBuffer(int):boolean
        // invoke: com.google.gson.stream.JsonReader.isLiteral(char):boolean
    }
    private push(int):void {
        // registers=5, insnsUnits=44, instructions=23, tries=0
        // type-ref: java.lang.String[]
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->stack:int[]
        // field-ref: com.google.gson.stream.JsonReader->stack:int[]
        // field-ref: com.google.gson.stream.JsonReader->pathIndices:int[]
        // field-ref: com.google.gson.stream.JsonReader->pathIndices:int[]
        // field-ref: com.google.gson.stream.JsonReader->pathNames:java.lang.String[]
        // field-ref: com.google.gson.stream.JsonReader->pathNames:java.lang.String[]
        // field-ref: com.google.gson.stream.JsonReader->stack:int[]
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // invoke: java.util.Arrays.copyOf(int[], int):int[]
        // invoke: java.util.Arrays.copyOf(int[], int):int[]
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
    }
    private readEscapeCharacter():char {
        // registers=9, insnsUnits=210, instructions=116, tries=0
        // const-string: "Unterminated escape sequence"
        // const-string: "\\u"
        // const-string: "Invalid escape sequence"
        // type-ref: java.lang.NumberFormatException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->lineNumber:int
        // field-ref: com.google.gson.stream.JsonReader->lineNumber:int
        // field-ref: com.google.gson.stream.JsonReader->lineStart:int
        // invoke: com.google.gson.stream.JsonReader.fillBuffer(int):boolean
        // invoke: com.google.gson.stream.JsonReader.syntaxError(java.lang.String):java.io.IOException
        // invoke: com.google.gson.stream.JsonReader.fillBuffer(int):boolean
        // invoke: com.google.gson.stream.JsonReader.syntaxError(java.lang.String):java.io.IOException
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
        // invoke: com.google.gson.stream.JsonReader.syntaxError(java.lang.String):java.io.IOException
    }
    private skipQuotedValue(char):void {
        // registers=8, insnsUnits=63, instructions=36, tries=0
        // const-string: "Unterminated string"
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->lineNumber:int
        // field-ref: com.google.gson.stream.JsonReader->lineNumber:int
        // field-ref: com.google.gson.stream.JsonReader->lineStart:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // invoke: com.google.gson.stream.JsonReader.readEscapeCharacter():char
        // invoke: com.google.gson.stream.JsonReader.fillBuffer(int):boolean
        // invoke: com.google.gson.stream.JsonReader.syntaxError(java.lang.String):java.io.IOException
    }
    private skipTo(java.lang.String):boolean {
        // registers=8, insnsUnits=66, instructions=39, tries=0
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->lineNumber:int
        // field-ref: com.google.gson.stream.JsonReader->lineNumber:int
        // field-ref: com.google.gson.stream.JsonReader->lineStart:int
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // invoke: java.lang.String.length():int
        // invoke: com.google.gson.stream.JsonReader.fillBuffer(int):boolean
        // invoke: java.lang.String.charAt(int):char
    }
    private skipToEndOfLine():void {
        // registers=5, insnsUnits=40, instructions=22, tries=0
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->lineNumber:int
        // field-ref: com.google.gson.stream.JsonReader->lineNumber:int
        // field-ref: com.google.gson.stream.JsonReader->lineStart:int
        // invoke: com.google.gson.stream.JsonReader.fillBuffer(int):boolean
    }
    private skipUnquotedValue():void {
        // registers=5, insnsUnits=102, instructions=49, tries=0
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // invoke: com.google.gson.stream.JsonReader.checkLenient():void
        // invoke: com.google.gson.stream.JsonReader.fillBuffer(int):boolean
    }
    private syntaxError(java.lang.String):java.io.IOException {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // type-ref: com.google.gson.stream.MalformedJsonException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.gson.stream.MalformedJsonException.<init>(java.lang.String):void
    }
    public beginArray():void {
        // registers=4, insnsUnits=60, instructions=30, tries=0
        // const-string: "Expected BEGIN_ARRAY but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->pathIndices:int[]
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // invoke: com.google.gson.stream.JsonReader.doPeek():int
        // invoke: com.google.gson.stream.JsonReader.push(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public beginObject():void {
        // registers=4, insnsUnits=53, instructions=26, tries=0
        // const-string: "Expected BEGIN_OBJECT but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // invoke: com.google.gson.stream.JsonReader.doPeek():int
        // invoke: com.google.gson.stream.JsonReader.push(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public close():void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->stack:int[]
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->in:java.io.Reader
        // invoke: java.io.Reader.close():void
    }
    doPeek():int {
        // registers=16, insnsUnits=373, instructions=205, tries=0
        // const-string: "Unterminated array"
        // const-string: "Expected ':'"
        // const-string: "Expected value"
        // const-string: "Unexpected value"
        // const-string: "JsonReader is closed"
        // const-string: "Unterminated object"
        // const-string: "Expected name"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.stream.JsonReader->stack:int[]
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->limit:int
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->lenient:boolean
        // field-ref: com.google.gson.stream.JsonReader->stack:int[]
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // invoke: com.google.gson.stream.JsonReader.nextNonWhitespace(boolean):int
        // invoke: com.google.gson.stream.JsonReader.syntaxError(java.lang.String):java.io.IOException
        // invoke: com.google.gson.stream.JsonReader.checkLenient():void
        // invoke: com.google.gson.stream.JsonReader.nextNonWhitespace(boolean):int
        // invoke: com.google.gson.stream.JsonReader.checkLenient():void
        // invoke: com.google.gson.stream.JsonReader.fillBuffer(int):boolean
        // invoke: com.google.gson.stream.JsonReader.syntaxError(java.lang.String):java.io.IOException
        // invoke: com.google.gson.stream.JsonReader.consumeNonExecutePrefix():void
        // invoke: com.google.gson.stream.JsonReader.nextNonWhitespace(boolean):int
        // invoke: com.google.gson.stream.JsonReader.checkLenient():void
        // invoke: com.google.gson.stream.JsonReader.nextNonWhitespace(boolean):int
        // invoke: com.google.gson.stream.JsonReader.peekKeyword():int
        // invoke: com.google.gson.stream.JsonReader.peekNumber():int
        // invoke: com.google.gson.stream.JsonReader.isLiteral(char):boolean
        // invoke: com.google.gson.stream.JsonReader.checkLenient():void
        // invoke: com.google.gson.stream.JsonReader.syntaxError(java.lang.String):java.io.IOException
        // invoke: com.google.gson.stream.JsonReader.syntaxError(java.lang.String):java.io.IOException
        // invoke: com.google.gson.stream.JsonReader.checkLenient():void
        // invoke: com.google.gson.stream.JsonReader.checkLenient():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.gson.stream.JsonReader.nextNonWhitespace(boolean):int
        // invoke: com.google.gson.stream.JsonReader.syntaxError(java.lang.String):java.io.IOException
        // invoke: com.google.gson.stream.JsonReader.checkLenient():void
        // invoke: com.google.gson.stream.JsonReader.nextNonWhitespace(boolean):int
        // invoke: com.google.gson.stream.JsonReader.checkLenient():void
        // invoke: com.google.gson.stream.JsonReader.isLiteral(char):boolean
        // invoke: com.google.gson.stream.JsonReader.syntaxError(java.lang.String):java.io.IOException
        // invoke: com.google.gson.stream.JsonReader.syntaxError(java.lang.String):java.io.IOException
        // invoke: com.google.gson.stream.JsonReader.checkLenient():void
    }
    public endArray():void {
        // registers=4, insnsUnits=65, instructions=32, tries=0
        // const-string: "Expected END_ARRAY but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->pathIndices:int[]
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // invoke: com.google.gson.stream.JsonReader.doPeek():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public endObject():void {
        // registers=4, insnsUnits=70, instructions=35, tries=0
        // const-string: "Expected END_OBJECT but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->pathNames:java.lang.String[]
        // field-ref: com.google.gson.stream.JsonReader->pathIndices:int[]
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // invoke: com.google.gson.stream.JsonReader.doPeek():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getPath():java.lang.String {
        // registers=6, insnsUnits=77, instructions=40, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->stack:int[]
        // field-ref: com.google.gson.stream.JsonReader->pathNames:java.lang.String[]
        // field-ref: com.google.gson.stream.JsonReader->pathIndices:int[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=18, instructions=12, tries=0
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // invoke: com.google.gson.stream.JsonReader.doPeek():int
    }
    public final isLenient():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.stream.JsonReader->lenient:boolean
    }
    locationString():java.lang.String {
        // registers=5, insnsUnits=49, instructions=22, tries=0
        // const-string: " at line "
        // const-string: " column "
        // const-string: " path "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonReader->lineNumber:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->lineStart:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public nextBoolean():boolean {
        // registers=6, insnsUnits=76, instructions=41, tries=0
        // const-string: "Expected a boolean but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->pathIndices:int[]
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->pathIndices:int[]
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // invoke: com.google.gson.stream.JsonReader.doPeek():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public nextDouble():double {
        // registers=7, insnsUnits=201, instructions=102, tries=0
        // const-string: "Expected a double but was "
        // const-string: "JSON forbids NaN and infinities: "
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.gson.stream.MalformedJsonException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->pathIndices:int[]
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->peekedLong:long
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->peekedNumberLength:int
        // field-ref: com.google.gson.stream.JsonReader->peekedString:java.lang.String
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->peekedNumberLength:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->peekedString:java.lang.String
        // field-ref: com.google.gson.stream.JsonReader->peekedString:java.lang.String
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peekedString:java.lang.String
        // field-ref: com.google.gson.stream.JsonReader->lenient:boolean
        // field-ref: com.google.gson.stream.JsonReader->peekedString:java.lang.String
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->pathIndices:int[]
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // invoke: com.google.gson.stream.JsonReader.doPeek():int
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: com.google.gson.stream.JsonReader.nextUnquotedValue():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.gson.stream.JsonReader.nextQuotedValue(char):java.lang.String
        // invoke: java.lang.Double.parseDouble(java.lang.String):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isInfinite(double):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.gson.stream.MalformedJsonException.<init>(java.lang.String):void
    }
    public nextInt():int {
        // registers=9, insnsUnits=246, instructions=124, tries=1
        // const-string: "Expected an int but was "
        // type-ref: java.lang.NumberFormatException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.NumberFormatException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peekedLong:long
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->pathIndices:int[]
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->peekedLong:long
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->peekedNumberLength:int
        // field-ref: com.google.gson.stream.JsonReader->peekedString:java.lang.String
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->peekedNumberLength:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->peekedString:java.lang.String
        // field-ref: com.google.gson.stream.JsonReader->peekedString:java.lang.String
        // field-ref: com.google.gson.stream.JsonReader->peekedString:java.lang.String
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->pathIndices:int[]
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peekedString:java.lang.String
        // field-ref: com.google.gson.stream.JsonReader->peekedString:java.lang.String
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->pathIndices:int[]
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->peekedString:java.lang.String
        // invoke: com.google.gson.stream.JsonReader.doPeek():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.gson.stream.JsonReader.nextUnquotedValue():java.lang.String
        // invoke: com.google.gson.stream.JsonReader.nextQuotedValue(char):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.Double.parseDouble(java.lang.String):double
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
    }
    public nextLong():long {
        // registers=10, insnsUnits=210, instructions=107, tries=1
        // const-string: "Expected a long but was "
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.NumberFormatException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->pathIndices:int[]
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->peekedLong:long
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->peekedNumberLength:int
        // field-ref: com.google.gson.stream.JsonReader->peekedString:java.lang.String
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->peekedNumberLength:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->peekedString:java.lang.String
        // field-ref: com.google.gson.stream.JsonReader->peekedString:java.lang.String
        // field-ref: com.google.gson.stream.JsonReader->peekedString:java.lang.String
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->pathIndices:int[]
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peekedString:java.lang.String
        // field-ref: com.google.gson.stream.JsonReader->peekedString:java.lang.String
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->pathIndices:int[]
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->peekedString:java.lang.String
        // invoke: com.google.gson.stream.JsonReader.doPeek():int
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.gson.stream.JsonReader.nextUnquotedValue():java.lang.String
        // invoke: com.google.gson.stream.JsonReader.nextQuotedValue(char):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.Double.parseDouble(java.lang.String):double
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
    }
    public nextName():java.lang.String {
        // registers=4, insnsUnits=84, instructions=42, tries=0
        // const-string: "Expected a name but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->pathNames:java.lang.String[]
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // invoke: com.google.gson.stream.JsonReader.doPeek():int
        // invoke: com.google.gson.stream.JsonReader.nextUnquotedValue():java.lang.String
        // invoke: com.google.gson.stream.JsonReader.nextQuotedValue(char):java.lang.String
        // invoke: com.google.gson.stream.JsonReader.nextQuotedValue(char):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public nextNull():void {
        // registers=4, insnsUnits=61, instructions=30, tries=0
        // const-string: "Expected null but was "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->pathIndices:int[]
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // invoke: com.google.gson.stream.JsonReader.doPeek():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public nextString():java.lang.String {
        // registers=5, insnsUnits=132, instructions=68, tries=0
        // const-string: "Expected a string but was "
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peekedString:java.lang.String
        // field-ref: com.google.gson.stream.JsonReader->peekedString:java.lang.String
        // field-ref: com.google.gson.stream.JsonReader->peekedLong:long
        // field-ref: com.google.gson.stream.JsonReader->buffer:char[]
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->peekedNumberLength:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->peekedNumberLength:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->pathIndices:int[]
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // invoke: com.google.gson.stream.JsonReader.doPeek():int
        // invoke: com.google.gson.stream.JsonReader.nextUnquotedValue():java.lang.String
        // invoke: com.google.gson.stream.JsonReader.nextQuotedValue(char):java.lang.String
        // invoke: com.google.gson.stream.JsonReader.nextQuotedValue(char):java.lang.String
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public peek():com.google.gson.stream.JsonToken {
        // registers=2, insnsUnits=86, instructions=29, tries=0
        // type-ref: java.lang.AssertionError
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonToken->END_DOCUMENT:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->NUMBER:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->NAME:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->STRING:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->BOOLEAN:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->END_ARRAY:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->BEGIN_ARRAY:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->END_OBJECT:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->BEGIN_OBJECT:com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.doPeek():int
        // invoke: java.lang.AssertionError.<init>():void
    }
    public final setLenient(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.stream.JsonReader->lenient:boolean
    }
    public skipValue():void {
        // registers=6, insnsUnits=123, instructions=70, tries=0
        // const-string: "null"
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->peekedNumberLength:int
        // field-ref: com.google.gson.stream.JsonReader->pos:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->pathIndices:int[]
        // field-ref: com.google.gson.stream.JsonReader->stackSize:int
        // field-ref: com.google.gson.stream.JsonReader->pathNames:java.lang.String[]
        // invoke: com.google.gson.stream.JsonReader.doPeek():int
        // invoke: com.google.gson.stream.JsonReader.push(int):void
        // invoke: com.google.gson.stream.JsonReader.push(int):void
        // invoke: com.google.gson.stream.JsonReader.skipQuotedValue(char):void
        // invoke: com.google.gson.stream.JsonReader.skipQuotedValue(char):void
        // invoke: com.google.gson.stream.JsonReader.skipUnquotedValue():void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=28, instructions=13, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
