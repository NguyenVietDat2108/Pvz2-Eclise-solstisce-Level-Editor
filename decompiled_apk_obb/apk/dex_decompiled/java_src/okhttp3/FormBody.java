package okhttp3;
// SourceFile: FormBody.java from classes.dex
public final class FormBody extends okhttp3.RequestBody {
    private static final okhttp3.MediaType CONTENT_TYPE;
    private final java.util.List encodedNames;
    private final java.util.List encodedValues;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "application/x-www-form-urlencoded"
        // field-ref: okhttp3.FormBody->CONTENT_TYPE:okhttp3.MediaType
        // invoke: okhttp3.MediaType.get(java.lang.String):okhttp3.MediaType
    }
    <init>(java.util.List, java.util.List):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: okhttp3.FormBody->encodedNames:java.util.List
        // field-ref: okhttp3.FormBody->encodedValues:java.util.List
        // invoke: okhttp3.RequestBody.<init>():void
        // invoke: okhttp3.internal.Util.immutableList(java.util.List):java.util.List
        // invoke: okhttp3.internal.Util.immutableList(java.util.List):java.util.List
    }
    private writeOrCountBytes(okio.BufferedSink, boolean):long {
        // registers=6, insnsUnits=71, instructions=35, tries=0
        // type-ref: okio.Buffer
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: okhttp3.FormBody->encodedNames:java.util.List
        // field-ref: okhttp3.FormBody->encodedNames:java.util.List
        // field-ref: okhttp3.FormBody->encodedValues:java.util.List
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.BufferedSink.buffer():okio.Buffer
        // invoke: java.util.List.size():int
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okio.Buffer.writeUtf8(java.lang.String):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okio.Buffer.writeUtf8(java.lang.String):okio.Buffer
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer.clear():void
    }
    public contentLength():long {
        // registers=3, insnsUnits=7, instructions=5, tries=0
        // invoke: okhttp3.FormBody.writeOrCountBytes(okio.BufferedSink, boolean):long
    }
    public contentType():okhttp3.MediaType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.FormBody->CONTENT_TYPE:okhttp3.MediaType
    }
    public encodedName(int):java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: okhttp3.FormBody->encodedNames:java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public encodedValue(int):java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: okhttp3.FormBody->encodedValues:java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public name(int):java.lang.String {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: okhttp3.FormBody.encodedName(int):java.lang.String
        // invoke: okhttp3.HttpUrl.percentDecode(java.lang.String, boolean):java.lang.String
    }
    public size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.FormBody->encodedNames:java.util.List
        // invoke: java.util.List.size():int
    }
    public value(int):java.lang.String {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: okhttp3.FormBody.encodedValue(int):java.lang.String
        // invoke: okhttp3.HttpUrl.percentDecode(java.lang.String, boolean):java.lang.String
    }
    public writeTo(okio.BufferedSink):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: okhttp3.FormBody.writeOrCountBytes(okio.BufferedSink, boolean):long
    }
}
