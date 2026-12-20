package okhttp3;
// SourceFile: MultipartBody.java from classes.dex
public final class MultipartBody$Builder {
    private final okio.ByteString boundary;
    private final java.util.List parts;
    private okhttp3.MediaType type;

    public <init>():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: okhttp3.MultipartBody$Builder.<init>(java.lang.String):void
    }
    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: okhttp3.MultipartBody->MIXED:okhttp3.MediaType
        // field-ref: okhttp3.MultipartBody$Builder->type:okhttp3.MediaType
        // field-ref: okhttp3.MultipartBody$Builder->parts:java.util.List
        // field-ref: okhttp3.MultipartBody$Builder->boundary:okio.ByteString
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: okio.ByteString.encodeUtf8(java.lang.String):okio.ByteString
    }
    public addFormDataPart(java.lang.String, java.lang.String):okhttp3.MultipartBody$Builder {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: okhttp3.MultipartBody$Part.createFormData(java.lang.String, java.lang.String):okhttp3.MultipartBody$Part
        // invoke: okhttp3.MultipartBody$Builder.addPart(okhttp3.MultipartBody$Part):okhttp3.MultipartBody$Builder
    }
    public addFormDataPart(java.lang.String, java.lang.String, okhttp3.RequestBody):okhttp3.MultipartBody$Builder {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: okhttp3.MultipartBody$Part.createFormData(java.lang.String, java.lang.String, okhttp3.RequestBody):okhttp3.MultipartBody$Part
        // invoke: okhttp3.MultipartBody$Builder.addPart(okhttp3.MultipartBody$Part):okhttp3.MultipartBody$Builder
    }
    public addPart(okhttp3.Headers, okhttp3.RequestBody):okhttp3.MultipartBody$Builder {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: okhttp3.MultipartBody$Part.create(okhttp3.Headers, okhttp3.RequestBody):okhttp3.MultipartBody$Part
        // invoke: okhttp3.MultipartBody$Builder.addPart(okhttp3.MultipartBody$Part):okhttp3.MultipartBody$Builder
    }
    public addPart(okhttp3.MultipartBody$Part):okhttp3.MultipartBody$Builder {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "part == null"
        // field-ref: okhttp3.MultipartBody$Builder->parts:java.util.List
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public addPart(okhttp3.RequestBody):okhttp3.MultipartBody$Builder {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: okhttp3.MultipartBody$Part.create(okhttp3.RequestBody):okhttp3.MultipartBody$Part
        // invoke: okhttp3.MultipartBody$Builder.addPart(okhttp3.MultipartBody$Part):okhttp3.MultipartBody$Builder
    }
    public build():okhttp3.MultipartBody {
        // registers=5, insnsUnits=28, instructions=14, tries=0
        // const-string: "Multipart body must have at least one part."
        // type-ref: okhttp3.MultipartBody
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.MultipartBody$Builder->parts:java.util.List
        // field-ref: okhttp3.MultipartBody$Builder->boundary:okio.ByteString
        // field-ref: okhttp3.MultipartBody$Builder->type:okhttp3.MediaType
        // field-ref: okhttp3.MultipartBody$Builder->parts:java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: okhttp3.MultipartBody.<init>(okio.ByteString, okhttp3.MediaType, java.util.List):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setType(okhttp3.MediaType):okhttp3.MultipartBody$Builder {
        // registers=5, insnsUnits=43, instructions=20, tries=0
        // const-string: "type == null"
        // const-string: "multipart"
        // const-string: "multipart != "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.MultipartBody$Builder->type:okhttp3.MediaType
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.MediaType.type():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
