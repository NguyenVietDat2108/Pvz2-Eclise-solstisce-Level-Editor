package okhttp3;
// SourceFile: Cookie.java from classes.dex
public final class Cookie {
    private static final java.util.regex.Pattern DAY_OF_MONTH_PATTERN;
    private static final java.util.regex.Pattern MONTH_PATTERN;
    private static final java.util.regex.Pattern TIME_PATTERN;
    private static final java.util.regex.Pattern YEAR_PATTERN;
    private final java.lang.String domain;
    private final long expiresAt;
    private final boolean hostOnly;
    private final boolean httpOnly;
    private final java.lang.String name;
    private final java.lang.String path;
    private final boolean persistent;
    private final boolean secure;
    private final java.lang.String value;

    static <clinit>():void {
        // registers=1, insnsUnits=33, instructions=17, tries=0
        // const-string: "(\\d{2,4})[^\\d]*"
        // const-string: "(?i)(jan|feb|mar|apr|may|jun|jul|aug|sep|oct|nov|dec).*"
        // const-string: "(\\d{1,2})[^\\d]*"
        // const-string: "(\\d{1,2}):(\\d{1,2}):(\\d{1,2})[^\\d]*"
        // field-ref: okhttp3.Cookie->YEAR_PATTERN:java.util.regex.Pattern
        // field-ref: okhttp3.Cookie->MONTH_PATTERN:java.util.regex.Pattern
        // field-ref: okhttp3.Cookie->DAY_OF_MONTH_PATTERN:java.util.regex.Pattern
        // field-ref: okhttp3.Cookie->TIME_PATTERN:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    private <init>(java.lang.String, java.lang.String, long, java.lang.String, java.lang.String, boolean, boolean, boolean, boolean):void {
        // registers=11, insnsUnits=22, instructions=11, tries=0
        // field-ref: okhttp3.Cookie->name:java.lang.String
        // field-ref: okhttp3.Cookie->value:java.lang.String
        // field-ref: okhttp3.Cookie->expiresAt:long
        // field-ref: okhttp3.Cookie->domain:java.lang.String
        // field-ref: okhttp3.Cookie->path:java.lang.String
        // field-ref: okhttp3.Cookie->secure:boolean
        // field-ref: okhttp3.Cookie->httpOnly:boolean
        // field-ref: okhttp3.Cookie->hostOnly:boolean
        // field-ref: okhttp3.Cookie->persistent:boolean
        // invoke: java.lang.Object.<init>():void
    }
    <init>(okhttp3.Cookie$Builder):void {
        // registers=4, insnsUnits=61, instructions=29, tries=0
        // const-string: "builder.name == null"
        // const-string: "builder.value == null"
        // const-string: "builder.domain == null"
        // field-ref: okhttp3.Cookie$Builder->name:java.lang.String
        // field-ref: okhttp3.Cookie$Builder->value:java.lang.String
        // field-ref: okhttp3.Cookie$Builder->domain:java.lang.String
        // field-ref: okhttp3.Cookie$Builder->name:java.lang.String
        // field-ref: okhttp3.Cookie->name:java.lang.String
        // field-ref: okhttp3.Cookie$Builder->value:java.lang.String
        // field-ref: okhttp3.Cookie->value:java.lang.String
        // field-ref: okhttp3.Cookie$Builder->expiresAt:long
        // field-ref: okhttp3.Cookie->expiresAt:long
        // field-ref: okhttp3.Cookie$Builder->domain:java.lang.String
        // field-ref: okhttp3.Cookie->domain:java.lang.String
        // field-ref: okhttp3.Cookie$Builder->path:java.lang.String
        // field-ref: okhttp3.Cookie->path:java.lang.String
        // field-ref: okhttp3.Cookie$Builder->secure:boolean
        // field-ref: okhttp3.Cookie->secure:boolean
        // field-ref: okhttp3.Cookie$Builder->httpOnly:boolean
        // field-ref: okhttp3.Cookie->httpOnly:boolean
        // field-ref: okhttp3.Cookie$Builder->persistent:boolean
        // field-ref: okhttp3.Cookie->persistent:boolean
        // field-ref: okhttp3.Cookie$Builder->hostOnly:boolean
        // field-ref: okhttp3.Cookie->hostOnly:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    private static dateCharacterOffset(java.lang.String, int, int, boolean):int {
        // registers=7, insnsUnits=60, instructions=34, tries=0
        // invoke: java.lang.String.charAt(int):char
    }
    private static domainMatch(java.lang.String, java.lang.String):boolean {
        // registers=4, insnsUnits=41, instructions=24, tries=0
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: okhttp3.internal.Util.verifyAsIpAddress(java.lang.String):boolean
    }
    static parse(long, okhttp3.HttpUrl, java.lang.String):okhttp3.Cookie {
        // registers=27, insnsUnits=311, instructions=172, tries=3
        // const-string: ""
        // const-string: "expires"
        // const-string: "max-age"
        // const-string: "domain"
        // const-string: "path"
        // const-string: "secure"
        // const-string: "httponly"
        // const-string: "/"
        // type-ref: okhttp3.Cookie
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.internal.Util.delimiterOffset(java.lang.String, int, int, char):int
        // invoke: okhttp3.internal.Util.delimiterOffset(java.lang.String, int, int, char):int
        // invoke: okhttp3.internal.Util.trimSubstring(java.lang.String, int, int):java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: okhttp3.internal.Util.indexOfControlOrNonAscii(java.lang.String):int
        // invoke: okhttp3.internal.Util.trimSubstring(java.lang.String, int, int):java.lang.String
        // invoke: okhttp3.internal.Util.indexOfControlOrNonAscii(java.lang.String):int
        // invoke: okhttp3.internal.Util.delimiterOffset(java.lang.String, int, int, char):int
        // invoke: okhttp3.internal.Util.delimiterOffset(java.lang.String, int, int, char):int
        // invoke: okhttp3.internal.Util.trimSubstring(java.lang.String, int, int):java.lang.String
        // invoke: okhttp3.internal.Util.trimSubstring(java.lang.String, int, int):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.Cookie.parseExpires(java.lang.String, int, int):long
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okhttp3.Cookie.parseMaxAge(java.lang.String):long
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okhttp3.Cookie.parseDomain(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: okhttp3.Cookie.domainMatch(java.lang.String, java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.internal.publicsuffix.PublicSuffixDatabase.get():okhttp3.internal.publicsuffix.PublicSuffixDatabase
        // invoke: okhttp3.internal.publicsuffix.PublicSuffixDatabase.getEffectiveTldPlusOne(java.lang.String):java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: okhttp3.HttpUrl.encodedPath():java.lang.String
        // invoke: java.lang.String.lastIndexOf(int):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: okhttp3.Cookie.<init>(java.lang.String, java.lang.String, long, java.lang.String, java.lang.String, boolean, boolean, boolean, boolean):void
    }
    public static parse(okhttp3.HttpUrl, java.lang.String):okhttp3.Cookie {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: okhttp3.Cookie.parse(long, okhttp3.HttpUrl, java.lang.String):okhttp3.Cookie
    }
    public static parseAll(okhttp3.HttpUrl, okhttp3.Headers):java.util.List {
        // registers=6, insnsUnits=52, instructions=28, tries=0
        // const-string: "Set-Cookie"
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayList
        // invoke: okhttp3.Headers.values(java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okhttp3.Cookie.parse(okhttp3.HttpUrl, java.lang.String):okhttp3.Cookie
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    private static parseDomain(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=38, instructions=20, tries=0
        // const-string: "."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: okhttp3.internal.Util.canonicalizeHost(java.lang.String):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    private static parseExpires(java.lang.String, int, int):long {
        // registers=15, insnsUnits=289, instructions=149, tries=0
        // type-ref: java.util.GregorianCalendar
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okhttp3.Cookie->TIME_PATTERN:java.util.regex.Pattern
        // field-ref: okhttp3.Cookie->TIME_PATTERN:java.util.regex.Pattern
        // field-ref: okhttp3.Cookie->DAY_OF_MONTH_PATTERN:java.util.regex.Pattern
        // field-ref: okhttp3.Cookie->MONTH_PATTERN:java.util.regex.Pattern
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: okhttp3.Cookie->YEAR_PATTERN:java.util.regex.Pattern
        // field-ref: okhttp3.internal.Util->UTC:java.util.TimeZone
        // invoke: okhttp3.Cookie.dateCharacterOffset(java.lang.String, int, int, boolean):int
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: okhttp3.Cookie.dateCharacterOffset(java.lang.String, int, int, boolean):int
        // invoke: java.util.regex.Matcher.region(int, int):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.usePattern(java.util.regex.Pattern):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.util.regex.Matcher.usePattern(java.util.regex.Pattern):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.util.regex.Matcher.usePattern(java.util.regex.Pattern):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.util.regex.Pattern.pattern():java.lang.String
        // invoke: java.lang.String.indexOf(java.lang.String):int
        // invoke: java.util.regex.Matcher.usePattern(java.util.regex.Pattern):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: okhttp3.Cookie.dateCharacterOffset(java.lang.String, int, int, boolean):int
        // invoke: java.util.GregorianCalendar.<init>(java.util.TimeZone):void
        // invoke: java.util.Calendar.setLenient(boolean):void
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Calendar.getTimeInMillis():long
        // invoke: java.lang.IllegalArgumentException.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    private static parseMaxAge(java.lang.String):long {
        // registers=7, insnsUnits=40, instructions=22, tries=1
        // const-string: "-?\\d+"
        // const-string: "-"
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.String.matches(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
    private static pathMatch(okhttp3.HttpUrl, java.lang.String):boolean {
        // registers=4, insnsUnits=42, instructions=24, tries=0
        // const-string: "/"
        // invoke: okhttp3.HttpUrl.encodedPath():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
    }
    public domain():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Cookie->domain:java.lang.String
    }
    public equals(java.lang.Object):boolean {
        // registers=8, insnsUnits=82, instructions=43, tries=0
        // type-ref: okhttp3.Cookie
        // type-ref: okhttp3.Cookie
        // field-ref: okhttp3.Cookie->name:java.lang.String
        // field-ref: okhttp3.Cookie->name:java.lang.String
        // field-ref: okhttp3.Cookie->value:java.lang.String
        // field-ref: okhttp3.Cookie->value:java.lang.String
        // field-ref: okhttp3.Cookie->domain:java.lang.String
        // field-ref: okhttp3.Cookie->domain:java.lang.String
        // field-ref: okhttp3.Cookie->path:java.lang.String
        // field-ref: okhttp3.Cookie->path:java.lang.String
        // field-ref: okhttp3.Cookie->expiresAt:long
        // field-ref: okhttp3.Cookie->expiresAt:long
        // field-ref: okhttp3.Cookie->secure:boolean
        // field-ref: okhttp3.Cookie->secure:boolean
        // field-ref: okhttp3.Cookie->httpOnly:boolean
        // field-ref: okhttp3.Cookie->httpOnly:boolean
        // field-ref: okhttp3.Cookie->persistent:boolean
        // field-ref: okhttp3.Cookie->persistent:boolean
        // field-ref: okhttp3.Cookie->hostOnly:boolean
        // field-ref: okhttp3.Cookie->hostOnly:boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public expiresAt():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Cookie->expiresAt:long
    }
    public hashCode():int {
        // registers=7, insnsUnits=76, instructions=44, tries=0
        // field-ref: okhttp3.Cookie->name:java.lang.String
        // field-ref: okhttp3.Cookie->value:java.lang.String
        // field-ref: okhttp3.Cookie->domain:java.lang.String
        // field-ref: okhttp3.Cookie->path:java.lang.String
        // field-ref: okhttp3.Cookie->expiresAt:long
        // field-ref: okhttp3.Cookie->secure:boolean
        // field-ref: okhttp3.Cookie->httpOnly:boolean
        // field-ref: okhttp3.Cookie->persistent:boolean
        // field-ref: okhttp3.Cookie->hostOnly:boolean
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public hostOnly():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Cookie->hostOnly:boolean
    }
    public httpOnly():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Cookie->httpOnly:boolean
    }
    public matches(okhttp3.HttpUrl):boolean {
        // registers=4, insnsUnits=51, instructions=29, tries=0
        // field-ref: okhttp3.Cookie->hostOnly:boolean
        // field-ref: okhttp3.Cookie->domain:java.lang.String
        // field-ref: okhttp3.Cookie->domain:java.lang.String
        // field-ref: okhttp3.Cookie->path:java.lang.String
        // field-ref: okhttp3.Cookie->secure:boolean
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: okhttp3.Cookie.domainMatch(java.lang.String, java.lang.String):boolean
        // invoke: okhttp3.Cookie.pathMatch(okhttp3.HttpUrl, java.lang.String):boolean
        // invoke: okhttp3.HttpUrl.isHttps():boolean
    }
    public name():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Cookie->name:java.lang.String
    }
    public path():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Cookie->path:java.lang.String
    }
    public persistent():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Cookie->persistent:boolean
    }
    public secure():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Cookie->secure:boolean
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: okhttp3.Cookie.toString(boolean):java.lang.String
    }
    toString(boolean):java.lang.String {
        // registers=8, insnsUnits=111, instructions=49, tries=0
        // const-string: "; max-age=0"
        // const-string: "; expires="
        // const-string: "; domain="
        // const-string: "."
        // const-string: "; path="
        // const-string: "; secure"
        // const-string: "; httponly"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Date
        // field-ref: okhttp3.Cookie->name:java.lang.String
        // field-ref: okhttp3.Cookie->value:java.lang.String
        // field-ref: okhttp3.Cookie->persistent:boolean
        // field-ref: okhttp3.Cookie->expiresAt:long
        // field-ref: okhttp3.Cookie->expiresAt:long
        // field-ref: okhttp3.Cookie->hostOnly:boolean
        // field-ref: okhttp3.Cookie->domain:java.lang.String
        // field-ref: okhttp3.Cookie->path:java.lang.String
        // field-ref: okhttp3.Cookie->secure:boolean
        // field-ref: okhttp3.Cookie->httpOnly:boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Date.<init>(long):void
        // invoke: okhttp3.internal.http.HttpDate.format(java.util.Date):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public value():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Cookie->value:java.lang.String
    }
}
