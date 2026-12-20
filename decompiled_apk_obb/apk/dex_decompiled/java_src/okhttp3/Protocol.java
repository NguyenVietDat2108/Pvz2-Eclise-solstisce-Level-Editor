package okhttp3;
// SourceFile: Protocol.java from classes2.dex
public final enum Protocol extends java.lang.Enum {
    private static final okhttp3.Protocol[] $VALUES;
    public static final enum okhttp3.Protocol H2_PRIOR_KNOWLEDGE;
    public static final enum okhttp3.Protocol HTTP_1_0;
    public static final enum okhttp3.Protocol HTTP_1_1;
    public static final enum okhttp3.Protocol HTTP_2;
    public static final enum okhttp3.Protocol QUIC;
    public static final enum okhttp3.Protocol SPDY_3;
    private final java.lang.String protocol;

    static <clinit>():void {
        // registers=14, insnsUnits=90, instructions=46, tries=0
        // const-string: "HTTP_1_0"
        // const-string: "http/1.0"
        // const-string: "HTTP_1_1"
        // const-string: "http/1.1"
        // const-string: "SPDY_3"
        // const-string: "spdy/3.1"
        // const-string: "HTTP_2"
        // const-string: "h2"
        // const-string: "H2_PRIOR_KNOWLEDGE"
        // const-string: "h2_prior_knowledge"
        // const-string: "QUIC"
        // const-string: "quic"
        // type-ref: okhttp3.Protocol
        // type-ref: okhttp3.Protocol
        // type-ref: okhttp3.Protocol
        // type-ref: okhttp3.Protocol
        // type-ref: okhttp3.Protocol
        // type-ref: okhttp3.Protocol
        // type-ref: okhttp3.Protocol[]
        // field-ref: okhttp3.Protocol->HTTP_1_0:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->HTTP_1_1:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->SPDY_3:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->HTTP_2:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->H2_PRIOR_KNOWLEDGE:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->QUIC:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->$VALUES:okhttp3.Protocol[]
        // invoke: okhttp3.Protocol.<init>(java.lang.String, int, java.lang.String):void
        // invoke: okhttp3.Protocol.<init>(java.lang.String, int, java.lang.String):void
        // invoke: okhttp3.Protocol.<init>(java.lang.String, int, java.lang.String):void
        // invoke: okhttp3.Protocol.<init>(java.lang.String, int, java.lang.String):void
        // invoke: okhttp3.Protocol.<init>(java.lang.String, int, java.lang.String):void
        // invoke: okhttp3.Protocol.<init>(java.lang.String, int, java.lang.String):void
    }
    private <init>(java.lang.String, int, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.Protocol->protocol:java.lang.String
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static get(java.lang.String):okhttp3.Protocol {
        // registers=4, insnsUnits=89, instructions=46, tries=0
        // const-string: "Unexpected protocol: "
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.Protocol->HTTP_1_0:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->protocol:java.lang.String
        // field-ref: okhttp3.Protocol->HTTP_1_1:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->protocol:java.lang.String
        // field-ref: okhttp3.Protocol->H2_PRIOR_KNOWLEDGE:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->protocol:java.lang.String
        // field-ref: okhttp3.Protocol->HTTP_2:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->protocol:java.lang.String
        // field-ref: okhttp3.Protocol->SPDY_3:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->protocol:java.lang.String
        // field-ref: okhttp3.Protocol->QUIC:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->protocol:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public static valueOf(java.lang.String):okhttp3.Protocol {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: okhttp3.Protocol
        // type-ref: okhttp3.Protocol
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():okhttp3.Protocol[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: okhttp3.Protocol[]
        // field-ref: okhttp3.Protocol->$VALUES:okhttp3.Protocol[]
        // invoke: okhttp3.Protocol[].clone():java.lang.Object
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Protocol->protocol:java.lang.String
    }
}
