package okhttp3;
// SourceFile: CacheControl.java from classes2.dex
public final class CacheControl$Builder {
    boolean immutable;
    int maxAgeSeconds;
    int maxStaleSeconds;
    int minFreshSeconds;
    boolean noCache;
    boolean noStore;
    boolean noTransform;
    boolean onlyIfCached;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: okhttp3.CacheControl$Builder->maxAgeSeconds:int
        // field-ref: okhttp3.CacheControl$Builder->maxStaleSeconds:int
        // field-ref: okhttp3.CacheControl$Builder->minFreshSeconds:int
        // invoke: java.lang.Object.<init>():void
    }
    public build():okhttp3.CacheControl {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: okhttp3.CacheControl
        // invoke: okhttp3.CacheControl.<init>(okhttp3.CacheControl$Builder):void
    }
    public immutable():okhttp3.CacheControl$Builder {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: okhttp3.CacheControl$Builder->immutable:boolean
    }
    public maxAge(int, java.util.concurrent.TimeUnit):okhttp3.CacheControl$Builder {
        // registers=6, insnsUnits=45, instructions=22, tries=0
        // const-string: "maxAge < 0: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.CacheControl$Builder->maxAgeSeconds:int
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public maxStale(int, java.util.concurrent.TimeUnit):okhttp3.CacheControl$Builder {
        // registers=6, insnsUnits=45, instructions=22, tries=0
        // const-string: "maxStale < 0: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.CacheControl$Builder->maxStaleSeconds:int
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public minFresh(int, java.util.concurrent.TimeUnit):okhttp3.CacheControl$Builder {
        // registers=6, insnsUnits=45, instructions=22, tries=0
        // const-string: "minFresh < 0: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.CacheControl$Builder->minFreshSeconds:int
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public noCache():okhttp3.CacheControl$Builder {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: okhttp3.CacheControl$Builder->noCache:boolean
    }
    public noStore():okhttp3.CacheControl$Builder {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: okhttp3.CacheControl$Builder->noStore:boolean
    }
    public noTransform():okhttp3.CacheControl$Builder {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: okhttp3.CacheControl$Builder->noTransform:boolean
    }
    public onlyIfCached():okhttp3.CacheControl$Builder {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: okhttp3.CacheControl$Builder->onlyIfCached:boolean
    }
}
