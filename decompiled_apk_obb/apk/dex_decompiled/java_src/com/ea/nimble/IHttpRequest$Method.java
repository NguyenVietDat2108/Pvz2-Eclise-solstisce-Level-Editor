package com.ea.nimble;
// SourceFile: IHttpRequest.java from classes.dex
public final enum IHttpRequest$Method extends java.lang.Enum {
    private static final com.ea.nimble.IHttpRequest$Method[] $VALUES;
    public static final enum com.ea.nimble.IHttpRequest$Method DELETE;
    public static final enum com.ea.nimble.IHttpRequest$Method GET;
    public static final enum com.ea.nimble.IHttpRequest$Method HEAD;
    public static final enum com.ea.nimble.IHttpRequest$Method POST;
    public static final enum com.ea.nimble.IHttpRequest$Method PUT;
    public static final enum com.ea.nimble.IHttpRequest$Method UNRECOGNIZED;

    static <clinit>():void {
        // registers=13, insnsUnits=78, instructions=40, tries=0
        // const-string: "GET"
        // const-string: "HEAD"
        // const-string: "POST"
        // const-string: "PUT"
        // const-string: "DELETE"
        // const-string: "UNRECOGNIZED"
        // type-ref: com.ea.nimble.IHttpRequest$Method
        // type-ref: com.ea.nimble.IHttpRequest$Method
        // type-ref: com.ea.nimble.IHttpRequest$Method
        // type-ref: com.ea.nimble.IHttpRequest$Method
        // type-ref: com.ea.nimble.IHttpRequest$Method
        // type-ref: com.ea.nimble.IHttpRequest$Method
        // type-ref: com.ea.nimble.IHttpRequest$Method[]
        // field-ref: com.ea.nimble.IHttpRequest$Method->GET:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.IHttpRequest$Method->HEAD:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.IHttpRequest$Method->POST:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.IHttpRequest$Method->PUT:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.IHttpRequest$Method->DELETE:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.IHttpRequest$Method->UNRECOGNIZED:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.IHttpRequest$Method->$VALUES:com.ea.nimble.IHttpRequest$Method[]
        // invoke: com.ea.nimble.IHttpRequest$Method.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.IHttpRequest$Method.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.IHttpRequest$Method.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.IHttpRequest$Method.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.IHttpRequest$Method.<init>(java.lang.String, int):void
        // invoke: com.ea.nimble.IHttpRequest$Method.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.ea.nimble.IHttpRequest$Method {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.ea.nimble.IHttpRequest$Method
        // type-ref: com.ea.nimble.IHttpRequest$Method
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.ea.nimble.IHttpRequest$Method[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.ea.nimble.IHttpRequest$Method[]
        // field-ref: com.ea.nimble.IHttpRequest$Method->$VALUES:com.ea.nimble.IHttpRequest$Method[]
        // invoke: com.ea.nimble.IHttpRequest$Method[].clone():java.lang.Object
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=40, instructions=26, tries=0
        // const-string: "DELETE"
        // const-string: "PUT"
        // const-string: "POST"
        // const-string: "HEAD"
        // const-string: "GET"
        // field-ref: com.ea.nimble.IHttpRequest$1->$SwitchMap$com$ea$nimble$IHttpRequest$Method:int[]
        // invoke: com.ea.nimble.IHttpRequest$Method.ordinal():int
    }
}
