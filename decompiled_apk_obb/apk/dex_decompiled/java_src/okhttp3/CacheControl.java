package okhttp3;
// SourceFile: CacheControl.java from classes.dex
public final class CacheControl {
    public static final okhttp3.CacheControl FORCE_CACHE;
    public static final okhttp3.CacheControl FORCE_NETWORK;
    java.lang.String headerValue;
    private final boolean immutable;
    private final boolean isPrivate;
    private final boolean isPublic;
    private final int maxAgeSeconds;
    private final int maxStaleSeconds;
    private final int minFreshSeconds;
    private final boolean mustRevalidate;
    private final boolean noCache;
    private final boolean noStore;
    private final boolean noTransform;
    private final boolean onlyIfCached;
    private final int sMaxAgeSeconds;

    static <clinit>():void {
        // registers=3, insnsUnits=40, instructions=19, tries=0
        // type-ref: okhttp3.CacheControl$Builder
        // type-ref: okhttp3.CacheControl$Builder
        // field-ref: okhttp3.CacheControl->FORCE_NETWORK:okhttp3.CacheControl
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.CacheControl->FORCE_CACHE:okhttp3.CacheControl
        // invoke: okhttp3.CacheControl$Builder.<init>():void
        // invoke: okhttp3.CacheControl$Builder.noCache():okhttp3.CacheControl$Builder
        // invoke: okhttp3.CacheControl$Builder.build():okhttp3.CacheControl
        // invoke: okhttp3.CacheControl$Builder.<init>():void
        // invoke: okhttp3.CacheControl$Builder.onlyIfCached():okhttp3.CacheControl$Builder
        // invoke: okhttp3.CacheControl$Builder.maxStale(int, java.util.concurrent.TimeUnit):okhttp3.CacheControl$Builder
        // invoke: okhttp3.CacheControl$Builder.build():okhttp3.CacheControl
    }
    <init>(okhttp3.CacheControl$Builder):void {
        // registers=3, insnsUnits=46, instructions=24, tries=0
        // field-ref: okhttp3.CacheControl$Builder->noCache:boolean
        // field-ref: okhttp3.CacheControl->noCache:boolean
        // field-ref: okhttp3.CacheControl$Builder->noStore:boolean
        // field-ref: okhttp3.CacheControl->noStore:boolean
        // field-ref: okhttp3.CacheControl$Builder->maxAgeSeconds:int
        // field-ref: okhttp3.CacheControl->maxAgeSeconds:int
        // field-ref: okhttp3.CacheControl->sMaxAgeSeconds:int
        // field-ref: okhttp3.CacheControl->isPrivate:boolean
        // field-ref: okhttp3.CacheControl->isPublic:boolean
        // field-ref: okhttp3.CacheControl->mustRevalidate:boolean
        // field-ref: okhttp3.CacheControl$Builder->maxStaleSeconds:int
        // field-ref: okhttp3.CacheControl->maxStaleSeconds:int
        // field-ref: okhttp3.CacheControl$Builder->minFreshSeconds:int
        // field-ref: okhttp3.CacheControl->minFreshSeconds:int
        // field-ref: okhttp3.CacheControl$Builder->onlyIfCached:boolean
        // field-ref: okhttp3.CacheControl->onlyIfCached:boolean
        // field-ref: okhttp3.CacheControl$Builder->noTransform:boolean
        // field-ref: okhttp3.CacheControl->noTransform:boolean
        // field-ref: okhttp3.CacheControl$Builder->immutable:boolean
        // field-ref: okhttp3.CacheControl->immutable:boolean
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(boolean, boolean, int, int, boolean, boolean, boolean, int, int, boolean, boolean, boolean, java.lang.String):void {
        // registers=14, insnsUnits=30, instructions=15, tries=0
        // field-ref: okhttp3.CacheControl->noCache:boolean
        // field-ref: okhttp3.CacheControl->noStore:boolean
        // field-ref: okhttp3.CacheControl->maxAgeSeconds:int
        // field-ref: okhttp3.CacheControl->sMaxAgeSeconds:int
        // field-ref: okhttp3.CacheControl->isPrivate:boolean
        // field-ref: okhttp3.CacheControl->isPublic:boolean
        // field-ref: okhttp3.CacheControl->mustRevalidate:boolean
        // field-ref: okhttp3.CacheControl->maxStaleSeconds:int
        // field-ref: okhttp3.CacheControl->minFreshSeconds:int
        // field-ref: okhttp3.CacheControl->onlyIfCached:boolean
        // field-ref: okhttp3.CacheControl->noTransform:boolean
        // field-ref: okhttp3.CacheControl->immutable:boolean
        // field-ref: okhttp3.CacheControl->headerValue:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    private headerValue():java.lang.String {
        // registers=5, insnsUnits=175, instructions=78, tries=0
        // const-string: "no-cache, "
        // const-string: "no-store, "
        // const-string: ", "
        // const-string: "max-age="
        // const-string: "s-maxage="
        // const-string: "private, "
        // const-string: "public, "
        // const-string: "must-revalidate, "
        // const-string: "max-stale="
        // const-string: "min-fresh="
        // const-string: "only-if-cached, "
        // const-string: "no-transform, "
        // const-string: "immutable, "
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.CacheControl->noCache:boolean
        // field-ref: okhttp3.CacheControl->noStore:boolean
        // field-ref: okhttp3.CacheControl->maxAgeSeconds:int
        // field-ref: okhttp3.CacheControl->maxAgeSeconds:int
        // field-ref: okhttp3.CacheControl->sMaxAgeSeconds:int
        // field-ref: okhttp3.CacheControl->sMaxAgeSeconds:int
        // field-ref: okhttp3.CacheControl->isPrivate:boolean
        // field-ref: okhttp3.CacheControl->isPublic:boolean
        // field-ref: okhttp3.CacheControl->mustRevalidate:boolean
        // field-ref: okhttp3.CacheControl->maxStaleSeconds:int
        // field-ref: okhttp3.CacheControl->maxStaleSeconds:int
        // field-ref: okhttp3.CacheControl->minFreshSeconds:int
        // field-ref: okhttp3.CacheControl->minFreshSeconds:int
        // field-ref: okhttp3.CacheControl->onlyIfCached:boolean
        // field-ref: okhttp3.CacheControl->noTransform:boolean
        // field-ref: okhttp3.CacheControl->immutable:boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.delete(int, int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static parse(okhttp3.Headers):okhttp3.CacheControl {
        // registers=23, insnsUnits=333, instructions=191, tries=0
        // const-string: "Cache-Control"
        // const-string: "Pragma"
        // const-string: "=,;"
        // const-string: "\""
        // const-string: ",;"
        // const-string: "no-cache"
        // const-string: "no-store"
        // const-string: "max-age"
        // const-string: "s-maxage"
        // const-string: "private"
        // const-string: "public"
        // const-string: "must-revalidate"
        // const-string: "max-stale"
        // const-string: "min-fresh"
        // const-string: "only-if-cached"
        // const-string: "no-transform"
        // const-string: "immutable"
        // type-ref: okhttp3.CacheControl
        // invoke: okhttp3.Headers.size():int
        // invoke: okhttp3.Headers.name(int):java.lang.String
        // invoke: okhttp3.Headers.value(int):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.internal.http.HttpHeaders.skipUntil(java.lang.String, int, java.lang.String):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: okhttp3.internal.http.HttpHeaders.skipWhitespace(java.lang.String, int):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: okhttp3.internal.http.HttpHeaders.skipUntil(java.lang.String, int, java.lang.String):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: okhttp3.internal.http.HttpHeaders.skipUntil(java.lang.String, int, java.lang.String):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okhttp3.internal.http.HttpHeaders.parseSeconds(java.lang.String, int):int
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okhttp3.internal.http.HttpHeaders.parseSeconds(java.lang.String, int):int
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okhttp3.internal.http.HttpHeaders.parseSeconds(java.lang.String, int):int
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okhttp3.internal.http.HttpHeaders.parseSeconds(java.lang.String, int):int
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okhttp3.CacheControl.<init>(boolean, boolean, int, int, boolean, boolean, boolean, int, int, boolean, boolean, boolean, java.lang.String):void
    }
    public immutable():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.CacheControl->immutable:boolean
    }
    public isPrivate():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.CacheControl->isPrivate:boolean
    }
    public isPublic():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.CacheControl->isPublic:boolean
    }
    public maxAgeSeconds():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.CacheControl->maxAgeSeconds:int
    }
    public maxStaleSeconds():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.CacheControl->maxStaleSeconds:int
    }
    public minFreshSeconds():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.CacheControl->minFreshSeconds:int
    }
    public mustRevalidate():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.CacheControl->mustRevalidate:boolean
    }
    public noCache():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.CacheControl->noCache:boolean
    }
    public noStore():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.CacheControl->noStore:boolean
    }
    public noTransform():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.CacheControl->noTransform:boolean
    }
    public onlyIfCached():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.CacheControl->onlyIfCached:boolean
    }
    public sMaxAgeSeconds():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.CacheControl->sMaxAgeSeconds:int
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: okhttp3.CacheControl->headerValue:java.lang.String
        // field-ref: okhttp3.CacheControl->headerValue:java.lang.String
        // invoke: okhttp3.CacheControl.headerValue():java.lang.String
    }
}
