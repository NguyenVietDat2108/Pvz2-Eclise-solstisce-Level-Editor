package okhttp3;
// SourceFile: MultipartBody.java from classes.dex
public final class MultipartBody$Part {
    final okhttp3.RequestBody body;
    final okhttp3.Headers headers;

    private <init>(okhttp3.Headers, okhttp3.RequestBody):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: okhttp3.MultipartBody$Part->headers:okhttp3.Headers
        // field-ref: okhttp3.MultipartBody$Part->body:okhttp3.RequestBody
        // invoke: java.lang.Object.<init>():void
    }
    public static create(okhttp3.Headers, okhttp3.RequestBody):okhttp3.MultipartBody$Part {
        // registers=3, insnsUnits=49, instructions=25, tries=0
        // const-string: "body == null"
        // const-string: "Content-Type"
        // const-string: "Unexpected header: Content-Type"
        // const-string: "Content-Length"
        // const-string: "Unexpected header: Content-Length"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: okhttp3.MultipartBody$Part
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.Headers.get(java.lang.String):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: okhttp3.Headers.get(java.lang.String):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: okhttp3.MultipartBody$Part.<init>(okhttp3.Headers, okhttp3.RequestBody):void
    }
    public static create(okhttp3.RequestBody):okhttp3.MultipartBody$Part {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: okhttp3.MultipartBody$Part.create(okhttp3.Headers, okhttp3.RequestBody):okhttp3.MultipartBody$Part
    }
    public static createFormData(java.lang.String, java.lang.String):okhttp3.MultipartBody$Part {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: okhttp3.RequestBody.create(okhttp3.MediaType, java.lang.String):okhttp3.RequestBody
        // invoke: okhttp3.MultipartBody$Part.createFormData(java.lang.String, java.lang.String, okhttp3.RequestBody):okhttp3.MultipartBody$Part
    }
    public static createFormData(java.lang.String, java.lang.String, okhttp3.RequestBody):okhttp3.MultipartBody$Part {
        // registers=5, insnsUnits=49, instructions=22, tries=0
        // const-string: "name == null"
        // const-string: "form-data; name="
        // const-string: "; filename="
        // const-string: "Content-Disposition"
        // type-ref: java.lang.StringBuilder
        // type-ref: okhttp3.Headers$Builder
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: okhttp3.MultipartBody.appendQuotedString(java.lang.StringBuilder, java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.MultipartBody.appendQuotedString(java.lang.StringBuilder, java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.Headers$Builder.<init>():void
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: okhttp3.Headers$Builder.addUnsafeNonAscii(java.lang.String, java.lang.String):okhttp3.Headers$Builder
        // invoke: okhttp3.Headers$Builder.build():okhttp3.Headers
        // invoke: okhttp3.MultipartBody$Part.create(okhttp3.Headers, okhttp3.RequestBody):okhttp3.MultipartBody$Part
    }
    public body():okhttp3.RequestBody {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.MultipartBody$Part->body:okhttp3.RequestBody
    }
    public headers():okhttp3.Headers {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.MultipartBody$Part->headers:okhttp3.Headers
    }
}
