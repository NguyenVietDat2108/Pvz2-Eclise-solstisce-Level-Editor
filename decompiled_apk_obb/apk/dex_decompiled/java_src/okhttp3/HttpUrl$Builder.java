package okhttp3;
// SourceFile: HttpUrl.java from classes.dex
public final class HttpUrl$Builder {
    static final java.lang.String INVALID_HOST;
    java.lang.String encodedFragment;
    java.lang.String encodedPassword;
    final java.util.List encodedPathSegments;
    java.util.List encodedQueryNamesAndValues;
    java.lang.String encodedUsername;
    java.lang.String host;
    int port;
    java.lang.String scheme;

    public <init>():void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // const-string: ""
        // type-ref: java.util.ArrayList
        // field-ref: okhttp3.HttpUrl$Builder->encodedUsername:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedPassword:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->port:int
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private addPathSegments(java.lang.String, boolean):okhttp3.HttpUrl$Builder {
        // registers=11, insnsUnits=38, instructions=24, tries=0
        // const-string: "/\\"
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.internal.Util.delimiterOffset(java.lang.String, int, int, java.lang.String):int
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.HttpUrl$Builder.push(java.lang.String, int, int, boolean, boolean):void
        // invoke: java.lang.String.length():int
    }
    private static canonicalizeHost(java.lang.String, int, int):java.lang.String {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // invoke: okhttp3.HttpUrl.percentDecode(java.lang.String, int, int, boolean):java.lang.String
        // invoke: okhttp3.internal.Util.canonicalizeHost(java.lang.String):java.lang.String
    }
    private isDot(java.lang.String):boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // const-string: "."
        // const-string: "%2e"
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    private isDotDot(java.lang.String):boolean {
        // registers=3, insnsUnits=37, instructions=21, tries=0
        // const-string: ".."
        // const-string: "%2e."
        // const-string: ".%2e"
        // const-string: "%2e%2e"
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    private static parsePort(java.lang.String, int, int):int {
        // registers=13, insnsUnits=28, instructions=19, tries=1
        // const-string: ""
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, int, int, java.lang.String, boolean, boolean, boolean, boolean, java.nio.charset.Charset):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
    }
    private pop():void {
        // registers=4, insnsUnits=48, instructions=24, tries=0
        // const-string: ""
        // type-ref: java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private static portColonOffset(java.lang.String, int, int):int {
        // registers=5, insnsUnits=32, instructions=18, tries=0
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
    }
    private push(java.lang.String, int, int, boolean, boolean):void {
        // registers=15, insnsUnits=78, instructions=43, tries=0
        // const-string: " \"<>^`{}|/\\?#"
        // const-string: ""
        // type-ref: java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, int, int, java.lang.String, boolean, boolean, boolean, boolean, java.nio.charset.Charset):java.lang.String
        // invoke: okhttp3.HttpUrl$Builder.isDot(java.lang.String):boolean
        // invoke: okhttp3.HttpUrl$Builder.isDotDot(java.lang.String):boolean
        // invoke: okhttp3.HttpUrl$Builder.pop():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private removeAllCanonicalQueryParameters(java.lang.String):void {
        // registers=5, insnsUnits=50, instructions=26, tries=0
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.util.List.isEmpty():boolean
    }
    private resolvePath(java.lang.String, int, int):void {
        // registers=14, insnsUnits=69, instructions=41, tries=0
        // const-string: ""
        // const-string: "/\\"
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.util.List.size():int
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
        // invoke: java.util.List.clear():void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: okhttp3.internal.Util.delimiterOffset(java.lang.String, int, int, java.lang.String):int
        // invoke: okhttp3.HttpUrl$Builder.push(java.lang.String, int, int, boolean, boolean):void
    }
    private static schemeDelimiterOffset(java.lang.String, int, int):int {
        // registers=10, insnsUnits=71, instructions=39, tries=0
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
    }
    private static slashCount(java.lang.String, int, int):int {
        // registers=6, insnsUnits=21, instructions=12, tries=0
        // invoke: java.lang.String.charAt(int):char
    }
    public addEncodedPathSegment(java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=9, insnsUnits=18, instructions=11, tries=0
        // const-string: "encodedPathSegment == null"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.HttpUrl$Builder.push(java.lang.String, int, int, boolean, boolean):void
    }
    public addEncodedPathSegments(java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "encodedPathSegments == null"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.HttpUrl$Builder.addPathSegments(java.lang.String, boolean):okhttp3.HttpUrl$Builder
    }
    public addEncodedQueryParameter(java.lang.String, java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=10, insnsUnits=53, instructions=31, tries=0
        // const-string: "encodedName == null"
        // const-string: " \"'<>#&="
        // const-string: " \"'<>#&="
        // type-ref: java.util.ArrayList
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public addPathSegment(java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=9, insnsUnits=18, instructions=11, tries=0
        // const-string: "pathSegment == null"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.HttpUrl$Builder.push(java.lang.String, int, int, boolean, boolean):void
    }
    public addPathSegments(java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "pathSegments == null"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.HttpUrl$Builder.addPathSegments(java.lang.String, boolean):okhttp3.HttpUrl$Builder
    }
    public addQueryParameter(java.lang.String, java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=10, insnsUnits=53, instructions=31, tries=0
        // const-string: "name == null"
        // const-string: " !\"#$&'(),/:;<=>?@[]\\^`{|}~"
        // const-string: " !\"#$&'(),/:;<=>?@[]\\^`{|}~"
        // type-ref: java.util.ArrayList
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public build():okhttp3.HttpUrl {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // const-string: "host == null"
        // const-string: "scheme == null"
        // type-ref: okhttp3.HttpUrl
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.HttpUrl$Builder->scheme:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->host:java.lang.String
        // invoke: okhttp3.HttpUrl.<init>(okhttp3.HttpUrl$Builder):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    effectivePort():int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: okhttp3.HttpUrl$Builder->port:int
        // field-ref: okhttp3.HttpUrl$Builder->scheme:java.lang.String
        // invoke: okhttp3.HttpUrl.defaultPort(java.lang.String):int
    }
    public encodedFragment(java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=8, insnsUnits=18, instructions=13, tries=0
        // const-string: ""
        // field-ref: okhttp3.HttpUrl$Builder->encodedFragment:java.lang.String
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean):java.lang.String
    }
    public encodedPassword(java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=9, insnsUnits=19, instructions=12, tries=0
        // const-string: "encodedPassword == null"
        // const-string: " \"':;<=>@[]^`{}|/\\?#"
        // field-ref: okhttp3.HttpUrl$Builder->encodedPassword:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean):java.lang.String
    }
    public encodedPath(java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=5, insnsUnits=45, instructions=21, tries=0
        // const-string: "encodedPath == null"
        // const-string: "/"
        // const-string: "unexpected encodedPath: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.HttpUrl$Builder.resolvePath(java.lang.String, int, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public encodedQuery(java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=8, insnsUnits=22, instructions=15, tries=0
        // const-string: " \"'<>#"
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean):java.lang.String
        // invoke: okhttp3.HttpUrl.queryStringToNamesAndValues(java.lang.String):java.util.List
    }
    public encodedUsername(java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=9, insnsUnits=19, instructions=12, tries=0
        // const-string: "encodedUsername == null"
        // const-string: " \"':;<=>@[]^`{}|/\\?#"
        // field-ref: okhttp3.HttpUrl$Builder->encodedUsername:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean):java.lang.String
    }
    public fragment(java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=8, insnsUnits=18, instructions=13, tries=0
        // const-string: ""
        // field-ref: okhttp3.HttpUrl$Builder->encodedFragment:java.lang.String
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean):java.lang.String
    }
    public host(java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=5, insnsUnits=42, instructions=20, tries=0
        // const-string: "host == null"
        // const-string: "unexpected host: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.HttpUrl$Builder->host:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.HttpUrl$Builder.canonicalizeHost(java.lang.String, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    parse(okhttp3.HttpUrl, java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=24, insnsUnits=548, instructions=292, tries=0
        // const-string: "https:"
        // const-string: "https"
        // const-string: "http:"
        // const-string: "http"
        // const-string: "Expected URL scheme 'http' or 'https' but was '"
        // const-string: "'"
        // const-string: "@/\\?#"
        // const-string: "%40"
        // const-string: " \"':;<=>@[]^`{}|/\\?#"
        // const-string: " \"':;<=>@[]^`{}|/\\?#"
        // const-string: " \"':;<=>@[]^`{}|/\\?#"
        // const-string: "Invalid URL port: \""
        // const-string: "?#"
        // const-string: " \"'<>#"
        // const-string: ""
        // const-string: "Invalid URL host: \""
        // const-string: "Expected URL scheme 'http' or 'https' but no colon was found"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okhttp3.HttpUrl$Builder->scheme:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->scheme:java.lang.String
        // field-ref: okhttp3.HttpUrl->scheme:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->scheme:java.lang.String
        // field-ref: okhttp3.HttpUrl->scheme:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->scheme:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedUsername:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedPassword:java.lang.String
        // field-ref: okhttp3.HttpUrl->host:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->host:java.lang.String
        // field-ref: okhttp3.HttpUrl->port:int
        // field-ref: okhttp3.HttpUrl$Builder->port:int
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedUsername:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedUsername:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedPassword:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedPassword:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedPassword:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->host:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->port:int
        // field-ref: okhttp3.HttpUrl$Builder->host:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->scheme:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->port:int
        // field-ref: okhttp3.HttpUrl$Builder->host:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedFragment:java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.internal.Util.skipLeadingAsciiWhitespace(java.lang.String, int, int):int
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.internal.Util.skipTrailingAsciiWhitespace(java.lang.String, int, int):int
        // invoke: okhttp3.HttpUrl$Builder.schemeDelimiterOffset(java.lang.String, int, int):int
        // invoke: java.lang.String.regionMatches(boolean, int, java.lang.String, int, int):boolean
        // invoke: java.lang.String.regionMatches(boolean, int, java.lang.String, int, int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: okhttp3.HttpUrl$Builder.slashCount(java.lang.String, int, int):int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: okhttp3.HttpUrl.encodedUsername():java.lang.String
        // invoke: okhttp3.HttpUrl.encodedPassword():java.lang.String
        // invoke: java.util.List.clear():void
        // invoke: okhttp3.HttpUrl.encodedPathSegments():java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: okhttp3.HttpUrl.encodedQuery():java.lang.String
        // invoke: okhttp3.HttpUrl$Builder.encodedQuery(java.lang.String):okhttp3.HttpUrl$Builder
        // invoke: okhttp3.internal.Util.delimiterOffset(java.lang.String, int, int, java.lang.String):int
        // invoke: java.lang.String.charAt(int):char
        // invoke: okhttp3.internal.Util.delimiterOffset(java.lang.String, int, int, char):int
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, int, int, java.lang.String, boolean, boolean, boolean, boolean, java.nio.charset.Charset):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, int, int, java.lang.String, boolean, boolean, boolean, boolean, java.nio.charset.Charset):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, int, int, java.lang.String, boolean, boolean, boolean, boolean, java.nio.charset.Charset):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: okhttp3.HttpUrl$Builder.portColonOffset(java.lang.String, int, int):int
        // invoke: okhttp3.HttpUrl$Builder.canonicalizeHost(java.lang.String, int, int):java.lang.String
        // invoke: okhttp3.HttpUrl$Builder.parsePort(java.lang.String, int, int):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: okhttp3.HttpUrl$Builder.canonicalizeHost(java.lang.String, int, int):java.lang.String
        // invoke: okhttp3.HttpUrl.defaultPort(java.lang.String):int
        // invoke: okhttp3.internal.Util.delimiterOffset(java.lang.String, int, int, java.lang.String):int
        // invoke: okhttp3.HttpUrl$Builder.resolvePath(java.lang.String, int, int):void
        // invoke: java.lang.String.charAt(int):char
        // invoke: okhttp3.internal.Util.delimiterOffset(java.lang.String, int, int, char):int
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, int, int, java.lang.String, boolean, boolean, boolean, boolean, java.nio.charset.Charset):java.lang.String
        // invoke: okhttp3.HttpUrl.queryStringToNamesAndValues(java.lang.String):java.util.List
        // invoke: java.lang.String.charAt(int):char
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, int, int, java.lang.String, boolean, boolean, boolean, boolean, java.nio.charset.Charset):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public password(java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=9, insnsUnits=19, instructions=12, tries=0
        // const-string: "password == null"
        // const-string: " \"':;<=>@[]^`{}|/\\?#"
        // field-ref: okhttp3.HttpUrl$Builder->encodedPassword:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean):java.lang.String
    }
    public port(int):okhttp3.HttpUrl$Builder {
        // registers=5, insnsUnits=33, instructions=15, tries=0
        // const-string: "unexpected port: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.HttpUrl$Builder->port:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public query(java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=8, insnsUnits=22, instructions=15, tries=0
        // const-string: " \"'<>#"
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean):java.lang.String
        // invoke: okhttp3.HttpUrl.queryStringToNamesAndValues(java.lang.String):java.util.List
    }
    reencodeForUri():okhttp3.HttpUrl$Builder {
        // registers=11, insnsUnits=93, instructions=55, tries=0
        // const-string: "[]"
        // const-string: "\\^`{|}"
        // const-string: " \"#<>\\^`{|}"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedFragment:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedFragment:java.lang.String
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean):java.lang.String
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean):java.lang.String
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean):java.lang.String
    }
    public removeAllEncodedQueryParameters(java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=9, insnsUnits=25, instructions=15, tries=0
        // const-string: "encodedName == null"
        // const-string: " \"'<>#&="
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean):java.lang.String
        // invoke: okhttp3.HttpUrl$Builder.removeAllCanonicalQueryParameters(java.lang.String):void
    }
    public removeAllQueryParameters(java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=9, insnsUnits=25, instructions=15, tries=0
        // const-string: "name == null"
        // const-string: " !\"#$&'(),/:;<=>?@[]\\^`{|}~"
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean):java.lang.String
        // invoke: okhttp3.HttpUrl$Builder.removeAllCanonicalQueryParameters(java.lang.String):void
    }
    public removePathSegment(int):okhttp3.HttpUrl$Builder {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // const-string: ""
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public scheme(java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=5, insnsUnits=50, instructions=24, tries=0
        // const-string: "scheme == null"
        // const-string: "http"
        // const-string: "https"
        // const-string: "unexpected scheme: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.HttpUrl$Builder->scheme:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->scheme:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setEncodedPathSegment(int, java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=13, insnsUnits=63, instructions=33, tries=0
        // const-string: "encodedPathSegment == null"
        // const-string: " \"<>^`{}|/\\?#"
        // const-string: "unexpected path segment: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, int, int, java.lang.String, boolean, boolean, boolean, boolean, java.nio.charset.Charset):java.lang.String
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
        // invoke: okhttp3.HttpUrl$Builder.isDot(java.lang.String):boolean
        // invoke: okhttp3.HttpUrl$Builder.isDotDot(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setEncodedQueryParameter(java.lang.String, java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: okhttp3.HttpUrl$Builder.removeAllEncodedQueryParameters(java.lang.String):okhttp3.HttpUrl$Builder
        // invoke: okhttp3.HttpUrl$Builder.addEncodedQueryParameter(java.lang.String, java.lang.String):okhttp3.HttpUrl$Builder
    }
    public setPathSegment(int, java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=13, insnsUnits=63, instructions=33, tries=0
        // const-string: "pathSegment == null"
        // const-string: " \"<>^`{}|/\\?#"
        // const-string: "unexpected path segment: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, int, int, java.lang.String, boolean, boolean, boolean, boolean, java.nio.charset.Charset):java.lang.String
        // invoke: okhttp3.HttpUrl$Builder.isDot(java.lang.String):boolean
        // invoke: okhttp3.HttpUrl$Builder.isDotDot(java.lang.String):boolean
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setQueryParameter(java.lang.String, java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: okhttp3.HttpUrl$Builder.removeAllQueryParameters(java.lang.String):okhttp3.HttpUrl$Builder
        // invoke: okhttp3.HttpUrl$Builder.addQueryParameter(java.lang.String, java.lang.String):okhttp3.HttpUrl$Builder
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=165, instructions=75, tries=0
        // const-string: "://"
        // const-string: "//"
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.HttpUrl$Builder->scheme:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedUsername:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedPassword:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedUsername:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedPassword:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedPassword:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->host:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->host:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->host:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->port:int
        // field-ref: okhttp3.HttpUrl$Builder->scheme:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->scheme:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedFragment:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedFragment:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.String.indexOf(int):int
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.HttpUrl$Builder.effectivePort():int
        // invoke: okhttp3.HttpUrl.defaultPort(java.lang.String):int
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: okhttp3.HttpUrl.pathSegmentsToString(java.lang.StringBuilder, java.util.List):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: okhttp3.HttpUrl.namesAndValuesToQueryString(java.lang.StringBuilder, java.util.List):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public username(java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=9, insnsUnits=19, instructions=12, tries=0
        // const-string: "username == null"
        // const-string: " \"':;<=>@[]^`{}|/\\?#"
        // field-ref: okhttp3.HttpUrl$Builder->encodedUsername:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean):java.lang.String
    }
}
