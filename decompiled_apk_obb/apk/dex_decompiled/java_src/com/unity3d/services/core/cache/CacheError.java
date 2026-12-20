package com.unity3d.services.core.cache;
// SourceFile: CacheError.java from classes2.dex
public final enum CacheError extends java.lang.Enum {
    private static final com.unity3d.services.core.cache.CacheError[] $VALUES;
    public static final enum com.unity3d.services.core.cache.CacheError CACHE_DIRECTORY_DOESNT_EXIST;
    public static final enum com.unity3d.services.core.cache.CacheError CACHE_DIRECTORY_EXISTS;
    public static final enum com.unity3d.services.core.cache.CacheError CACHE_DIRECTORY_NULL;
    public static final enum com.unity3d.services.core.cache.CacheError CACHE_DIRECTORY_TYPE_NULL;
    public static final enum com.unity3d.services.core.cache.CacheError FILE_ALREADY_CACHING;
    public static final enum com.unity3d.services.core.cache.CacheError FILE_IO_ERROR;
    public static final enum com.unity3d.services.core.cache.CacheError FILE_NOT_FOUND;
    public static final enum com.unity3d.services.core.cache.CacheError FILE_STATE_WRONG;
    public static final enum com.unity3d.services.core.cache.CacheError ILLEGAL_STATE;
    public static final enum com.unity3d.services.core.cache.CacheError INVALID_ARGUMENT;
    public static final enum com.unity3d.services.core.cache.CacheError JSON_ERROR;
    public static final enum com.unity3d.services.core.cache.CacheError MALFORMED_URL;
    public static final enum com.unity3d.services.core.cache.CacheError NETWORK_ERROR;
    public static final enum com.unity3d.services.core.cache.CacheError NOT_CACHING;
    public static final enum com.unity3d.services.core.cache.CacheError NO_INTERNET;
    public static final enum com.unity3d.services.core.cache.CacheError UNKNOWN_ERROR;
    public static final enum com.unity3d.services.core.cache.CacheError UNSUPPORTED_ENCODING;

    static <clinit>():void {
        // registers=20, insnsUnits=251, instructions=125, tries=0
        // const-string: "FILE_IO_ERROR"
        // const-string: "FILE_NOT_FOUND"
        // const-string: "FILE_ALREADY_CACHING"
        // const-string: "NOT_CACHING"
        // const-string: "JSON_ERROR"
        // const-string: "NO_INTERNET"
        // const-string: "MALFORMED_URL"
        // const-string: "NETWORK_ERROR"
        // const-string: "ILLEGAL_STATE"
        // const-string: "INVALID_ARGUMENT"
        // const-string: "UNSUPPORTED_ENCODING"
        // const-string: "FILE_STATE_WRONG"
        // const-string: "CACHE_DIRECTORY_NULL"
        // const-string: "CACHE_DIRECTORY_TYPE_NULL"
        // const-string: "CACHE_DIRECTORY_EXISTS"
        // const-string: "CACHE_DIRECTORY_DOESNT_EXIST"
        // const-string: "UNKNOWN_ERROR"
        // type-ref: com.unity3d.services.core.cache.CacheError
        // type-ref: com.unity3d.services.core.cache.CacheError
        // type-ref: com.unity3d.services.core.cache.CacheError
        // type-ref: com.unity3d.services.core.cache.CacheError
        // type-ref: com.unity3d.services.core.cache.CacheError
        // type-ref: com.unity3d.services.core.cache.CacheError
        // type-ref: com.unity3d.services.core.cache.CacheError
        // type-ref: com.unity3d.services.core.cache.CacheError
        // type-ref: com.unity3d.services.core.cache.CacheError
        // type-ref: com.unity3d.services.core.cache.CacheError
        // type-ref: com.unity3d.services.core.cache.CacheError
        // type-ref: com.unity3d.services.core.cache.CacheError
        // type-ref: com.unity3d.services.core.cache.CacheError
        // type-ref: com.unity3d.services.core.cache.CacheError
        // type-ref: com.unity3d.services.core.cache.CacheError
        // type-ref: com.unity3d.services.core.cache.CacheError
        // type-ref: com.unity3d.services.core.cache.CacheError
        // type-ref: com.unity3d.services.core.cache.CacheError[]
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_IO_ERROR:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_NOT_FOUND:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_ALREADY_CACHING:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->NOT_CACHING:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->JSON_ERROR:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->NO_INTERNET:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->MALFORMED_URL:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->NETWORK_ERROR:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->ILLEGAL_STATE:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->INVALID_ARGUMENT:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->UNSUPPORTED_ENCODING:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_STATE_WRONG:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->CACHE_DIRECTORY_NULL:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->CACHE_DIRECTORY_TYPE_NULL:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->CACHE_DIRECTORY_EXISTS:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->CACHE_DIRECTORY_DOESNT_EXIST:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->UNKNOWN_ERROR:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheError->$VALUES:com.unity3d.services.core.cache.CacheError[]
        // invoke: com.unity3d.services.core.cache.CacheError.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.cache.CacheError.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.cache.CacheError.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.cache.CacheError.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.cache.CacheError.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.cache.CacheError.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.cache.CacheError.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.cache.CacheError.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.cache.CacheError.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.cache.CacheError.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.cache.CacheError.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.cache.CacheError.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.cache.CacheError.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.cache.CacheError.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.cache.CacheError.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.cache.CacheError.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.cache.CacheError.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.unity3d.services.core.cache.CacheError {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.core.cache.CacheError
        // type-ref: com.unity3d.services.core.cache.CacheError
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.unity3d.services.core.cache.CacheError[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.core.cache.CacheError[]
        // field-ref: com.unity3d.services.core.cache.CacheError->$VALUES:com.unity3d.services.core.cache.CacheError[]
        // invoke: com.unity3d.services.core.cache.CacheError[].clone():java.lang.Object
    }
}
