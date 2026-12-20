package okhttp3;
// SourceFile: FormBody.java from classes2.dex
public final class FormBody$Builder {
    private final java.nio.charset.Charset charset;
    private final java.util.List names;
    private final java.util.List values;

    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: okhttp3.FormBody$Builder.<init>(java.nio.charset.Charset):void
    }
    public <init>(java.nio.charset.Charset):void {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: okhttp3.FormBody$Builder->names:java.util.List
        // field-ref: okhttp3.FormBody$Builder->values:java.util.List
        // field-ref: okhttp3.FormBody$Builder->charset:java.nio.charset.Charset
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public add(java.lang.String, java.lang.String):okhttp3.FormBody$Builder {
        // registers=11, insnsUnits=45, instructions=25, tries=0
        // const-string: "name == null"
        // const-string: "value == null"
        // const-string: " \"':;<=>@[]^`{}|/\\?#&!$(),~"
        // const-string: " \"':;<=>@[]^`{}|/\\?#&!$(),~"
        // field-ref: okhttp3.FormBody$Builder->names:java.util.List
        // field-ref: okhttp3.FormBody$Builder->charset:java.nio.charset.Charset
        // field-ref: okhttp3.FormBody$Builder->values:java.util.List
        // field-ref: okhttp3.FormBody$Builder->charset:java.nio.charset.Charset
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean, java.nio.charset.Charset):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean, java.nio.charset.Charset):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public addEncoded(java.lang.String, java.lang.String):okhttp3.FormBody$Builder {
        // registers=11, insnsUnits=46, instructions=26, tries=0
        // const-string: "name == null"
        // const-string: "value == null"
        // const-string: " \"':;<=>@[]^`{}|/\\?#&!$(),~"
        // const-string: " \"':;<=>@[]^`{}|/\\?#&!$(),~"
        // field-ref: okhttp3.FormBody$Builder->names:java.util.List
        // field-ref: okhttp3.FormBody$Builder->charset:java.nio.charset.Charset
        // field-ref: okhttp3.FormBody$Builder->values:java.util.List
        // field-ref: okhttp3.FormBody$Builder->charset:java.nio.charset.Charset
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean, java.nio.charset.Charset):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean, java.nio.charset.Charset):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public build():okhttp3.FormBody {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: okhttp3.FormBody
        // field-ref: okhttp3.FormBody$Builder->names:java.util.List
        // field-ref: okhttp3.FormBody$Builder->values:java.util.List
        // invoke: okhttp3.FormBody.<init>(java.util.List, java.util.List):void
    }
}
