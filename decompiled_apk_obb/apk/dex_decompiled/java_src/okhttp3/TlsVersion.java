package okhttp3;
// SourceFile: TlsVersion.java from classes2.dex
public final enum TlsVersion extends java.lang.Enum {
    private static final okhttp3.TlsVersion[] $VALUES;
    public static final enum okhttp3.TlsVersion SSL_3_0;
    public static final enum okhttp3.TlsVersion TLS_1_0;
    public static final enum okhttp3.TlsVersion TLS_1_1;
    public static final enum okhttp3.TlsVersion TLS_1_2;
    public static final enum okhttp3.TlsVersion TLS_1_3;
    final java.lang.String javaName;

    static <clinit>():void {
        // registers=12, insnsUnits=76, instructions=39, tries=0
        // const-string: "TLS_1_3"
        // const-string: "TLSv1.3"
        // const-string: "TLS_1_2"
        // const-string: "TLSv1.2"
        // const-string: "TLS_1_1"
        // const-string: "TLSv1.1"
        // const-string: "TLS_1_0"
        // const-string: "TLSv1"
        // const-string: "SSL_3_0"
        // const-string: "SSLv3"
        // type-ref: okhttp3.TlsVersion
        // type-ref: okhttp3.TlsVersion
        // type-ref: okhttp3.TlsVersion
        // type-ref: okhttp3.TlsVersion
        // type-ref: okhttp3.TlsVersion
        // type-ref: okhttp3.TlsVersion[]
        // field-ref: okhttp3.TlsVersion->TLS_1_3:okhttp3.TlsVersion
        // field-ref: okhttp3.TlsVersion->TLS_1_2:okhttp3.TlsVersion
        // field-ref: okhttp3.TlsVersion->TLS_1_1:okhttp3.TlsVersion
        // field-ref: okhttp3.TlsVersion->TLS_1_0:okhttp3.TlsVersion
        // field-ref: okhttp3.TlsVersion->SSL_3_0:okhttp3.TlsVersion
        // field-ref: okhttp3.TlsVersion->$VALUES:okhttp3.TlsVersion[]
        // invoke: okhttp3.TlsVersion.<init>(java.lang.String, int, java.lang.String):void
        // invoke: okhttp3.TlsVersion.<init>(java.lang.String, int, java.lang.String):void
        // invoke: okhttp3.TlsVersion.<init>(java.lang.String, int, java.lang.String):void
        // invoke: okhttp3.TlsVersion.<init>(java.lang.String, int, java.lang.String):void
        // invoke: okhttp3.TlsVersion.<init>(java.lang.String, int, java.lang.String):void
    }
    private <init>(java.lang.String, int, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.TlsVersion->javaName:java.lang.String
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static forJavaName(java.lang.String):okhttp3.TlsVersion {
        // registers=4, insnsUnits=144, instructions=62, tries=0
        // const-string: "TLSv1"
        // const-string: "SSLv3"
        // const-string: "TLSv1.3"
        // const-string: "TLSv1.2"
        // const-string: "TLSv1.1"
        // const-string: "Unexpected TLS version: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.TlsVersion->TLS_1_0:okhttp3.TlsVersion
        // field-ref: okhttp3.TlsVersion->SSL_3_0:okhttp3.TlsVersion
        // field-ref: okhttp3.TlsVersion->TLS_1_3:okhttp3.TlsVersion
        // field-ref: okhttp3.TlsVersion->TLS_1_2:okhttp3.TlsVersion
        // field-ref: okhttp3.TlsVersion->TLS_1_1:okhttp3.TlsVersion
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static forJavaNames(java.lang.String[]):java.util.List {
        // registers=5, insnsUnits=27, instructions=15, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: okhttp3.TlsVersion.forJavaName(java.lang.String):okhttp3.TlsVersion
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    public static valueOf(java.lang.String):okhttp3.TlsVersion {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: okhttp3.TlsVersion
        // type-ref: okhttp3.TlsVersion
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():okhttp3.TlsVersion[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: okhttp3.TlsVersion[]
        // field-ref: okhttp3.TlsVersion->$VALUES:okhttp3.TlsVersion[]
        // invoke: okhttp3.TlsVersion[].clone():java.lang.Object
    }
    public javaName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.TlsVersion->javaName:java.lang.String
    }
}
