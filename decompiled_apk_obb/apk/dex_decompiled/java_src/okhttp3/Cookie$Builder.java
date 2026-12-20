package okhttp3;
// SourceFile: Cookie.java from classes.dex
public final class Cookie$Builder {
    java.lang.String domain;
    long expiresAt;
    boolean hostOnly;
    boolean httpOnly;
    java.lang.String name;
    java.lang.String path;
    boolean persistent;
    boolean secure;
    java.lang.String value;

    public <init>():void {
        // registers=3, insnsUnits=15, instructions=6, tries=0
        // const-string: "/"
        // field-ref: okhttp3.Cookie$Builder->expiresAt:long
        // field-ref: okhttp3.Cookie$Builder->path:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    private domain(java.lang.String, boolean):okhttp3.Cookie$Builder {
        // registers=5, insnsUnits=39, instructions=18, tries=0
        // const-string: "domain == null"
        // const-string: "unexpected domain: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.Cookie$Builder->domain:java.lang.String
        // field-ref: okhttp3.Cookie$Builder->hostOnly:boolean
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.internal.Util.canonicalizeHost(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public build():okhttp3.Cookie {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: okhttp3.Cookie
        // invoke: okhttp3.Cookie.<init>(okhttp3.Cookie$Builder):void
    }
    public domain(java.lang.String):okhttp3.Cookie$Builder {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: okhttp3.Cookie$Builder.domain(java.lang.String, boolean):okhttp3.Cookie$Builder
    }
    public expiresAt(long):okhttp3.Cookie$Builder {
        // registers=6, insnsUnits=24, instructions=12, tries=0
        // field-ref: okhttp3.Cookie$Builder->expiresAt:long
        // field-ref: okhttp3.Cookie$Builder->persistent:boolean
    }
    public hostOnlyDomain(java.lang.String):okhttp3.Cookie$Builder {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: okhttp3.Cookie$Builder.domain(java.lang.String, boolean):okhttp3.Cookie$Builder
    }
    public httpOnly():okhttp3.Cookie$Builder {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: okhttp3.Cookie$Builder->httpOnly:boolean
    }
    public name(java.lang.String):okhttp3.Cookie$Builder {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // const-string: "name == null"
        // const-string: "name is not trimmed"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okhttp3.Cookie$Builder->name:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public path(java.lang.String):okhttp3.Cookie$Builder {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "/"
        // const-string: "path must start with '/'"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okhttp3.Cookie$Builder->path:java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public secure():okhttp3.Cookie$Builder {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: okhttp3.Cookie$Builder->secure:boolean
    }
    public value(java.lang.String):okhttp3.Cookie$Builder {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // const-string: "value == null"
        // const-string: "value is not trimmed"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okhttp3.Cookie$Builder->value:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
