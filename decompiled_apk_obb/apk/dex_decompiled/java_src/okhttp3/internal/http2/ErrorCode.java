package okhttp3.internal.http2;
// SourceFile: ErrorCode.java from classes2.dex
public final enum ErrorCode extends java.lang.Enum {
    private static final okhttp3.internal.http2.ErrorCode[] $VALUES;
    public static final enum okhttp3.internal.http2.ErrorCode CANCEL;
    public static final enum okhttp3.internal.http2.ErrorCode COMPRESSION_ERROR;
    public static final enum okhttp3.internal.http2.ErrorCode CONNECT_ERROR;
    public static final enum okhttp3.internal.http2.ErrorCode ENHANCE_YOUR_CALM;
    public static final enum okhttp3.internal.http2.ErrorCode FLOW_CONTROL_ERROR;
    public static final enum okhttp3.internal.http2.ErrorCode HTTP_1_1_REQUIRED;
    public static final enum okhttp3.internal.http2.ErrorCode INADEQUATE_SECURITY;
    public static final enum okhttp3.internal.http2.ErrorCode INTERNAL_ERROR;
    public static final enum okhttp3.internal.http2.ErrorCode NO_ERROR;
    public static final enum okhttp3.internal.http2.ErrorCode PROTOCOL_ERROR;
    public static final enum okhttp3.internal.http2.ErrorCode REFUSED_STREAM;
    public final int httpCode;

    static <clinit>():void {
        // registers=16, insnsUnits=157, instructions=81, tries=0
        // const-string: "NO_ERROR"
        // const-string: "PROTOCOL_ERROR"
        // const-string: "INTERNAL_ERROR"
        // const-string: "FLOW_CONTROL_ERROR"
        // const-string: "REFUSED_STREAM"
        // const-string: "CANCEL"
        // const-string: "COMPRESSION_ERROR"
        // const-string: "CONNECT_ERROR"
        // const-string: "ENHANCE_YOUR_CALM"
        // const-string: "INADEQUATE_SECURITY"
        // const-string: "HTTP_1_1_REQUIRED"
        // type-ref: okhttp3.internal.http2.ErrorCode
        // type-ref: okhttp3.internal.http2.ErrorCode
        // type-ref: okhttp3.internal.http2.ErrorCode
        // type-ref: okhttp3.internal.http2.ErrorCode
        // type-ref: okhttp3.internal.http2.ErrorCode
        // type-ref: okhttp3.internal.http2.ErrorCode
        // type-ref: okhttp3.internal.http2.ErrorCode
        // type-ref: okhttp3.internal.http2.ErrorCode
        // type-ref: okhttp3.internal.http2.ErrorCode
        // type-ref: okhttp3.internal.http2.ErrorCode
        // type-ref: okhttp3.internal.http2.ErrorCode
        // type-ref: okhttp3.internal.http2.ErrorCode[]
        // field-ref: okhttp3.internal.http2.ErrorCode->NO_ERROR:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.ErrorCode->PROTOCOL_ERROR:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.ErrorCode->INTERNAL_ERROR:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.ErrorCode->FLOW_CONTROL_ERROR:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.ErrorCode->REFUSED_STREAM:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.ErrorCode->CANCEL:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.ErrorCode->COMPRESSION_ERROR:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.ErrorCode->CONNECT_ERROR:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.ErrorCode->ENHANCE_YOUR_CALM:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.ErrorCode->INADEQUATE_SECURITY:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.ErrorCode->HTTP_1_1_REQUIRED:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.ErrorCode->$VALUES:okhttp3.internal.http2.ErrorCode[]
        // invoke: okhttp3.internal.http2.ErrorCode.<init>(java.lang.String, int, int):void
        // invoke: okhttp3.internal.http2.ErrorCode.<init>(java.lang.String, int, int):void
        // invoke: okhttp3.internal.http2.ErrorCode.<init>(java.lang.String, int, int):void
        // invoke: okhttp3.internal.http2.ErrorCode.<init>(java.lang.String, int, int):void
        // invoke: okhttp3.internal.http2.ErrorCode.<init>(java.lang.String, int, int):void
        // invoke: okhttp3.internal.http2.ErrorCode.<init>(java.lang.String, int, int):void
        // invoke: okhttp3.internal.http2.ErrorCode.<init>(java.lang.String, int, int):void
        // invoke: okhttp3.internal.http2.ErrorCode.<init>(java.lang.String, int, int):void
        // invoke: okhttp3.internal.http2.ErrorCode.<init>(java.lang.String, int, int):void
        // invoke: okhttp3.internal.http2.ErrorCode.<init>(java.lang.String, int, int):void
        // invoke: okhttp3.internal.http2.ErrorCode.<init>(java.lang.String, int, int):void
    }
    private <init>(java.lang.String, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.http2.ErrorCode->httpCode:int
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static fromHttp2(int):okhttp3.internal.http2.ErrorCode {
        // registers=6, insnsUnits=20, instructions=13, tries=0
        // field-ref: okhttp3.internal.http2.ErrorCode->httpCode:int
        // invoke: okhttp3.internal.http2.ErrorCode.values():okhttp3.internal.http2.ErrorCode[]
    }
    public static valueOf(java.lang.String):okhttp3.internal.http2.ErrorCode {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: okhttp3.internal.http2.ErrorCode
        // type-ref: okhttp3.internal.http2.ErrorCode
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():okhttp3.internal.http2.ErrorCode[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: okhttp3.internal.http2.ErrorCode[]
        // field-ref: okhttp3.internal.http2.ErrorCode->$VALUES:okhttp3.internal.http2.ErrorCode[]
        // invoke: okhttp3.internal.http2.ErrorCode[].clone():java.lang.Object
    }
}
