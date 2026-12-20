package com.vungle.warren;
// SourceFile: Vungle.java from classes2.dex
class Vungle$15 implements java.util.concurrent.Callable {
    final int val$bidTokenMaxBytesSanitized;
    final android.content.Context val$context;

    <init>(android.content.Context, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.Vungle$15->val$context:android.content.Context
        // field-ref: com.vungle.warren.Vungle$15->val$bidTokenMaxBytesSanitized:int
        // invoke: java.lang.Object.<init>():void
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.Vungle$15.call():java.lang.String
    }
    public call():java.lang.String {
        // registers=6, insnsUnits=140, instructions=67, tries=0
        // const-string: "2"
        // const-string: ","
        // const-string: ""
        // const-string: ":"
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: java.util.List
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle$15->val$context:android.content.Context
        // field-ref: com.vungle.warren.Vungle$15->val$bidTokenMaxBytesSanitized:int
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // invoke: com.vungle.warren.Vungle.access$1600(com.vungle.warren.Vungle):java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.incrementAndGet():int
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.Vungle.access$1600(com.vungle.warren.Vungle):java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.toString():java.lang.String
        // invoke: com.vungle.warren.Vungle.getAvailableSizeForHBT(int, java.lang.String, java.lang.String):int
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: com.vungle.warren.persistence.Repository.getAvailableBidTokens(int, int):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.util.List.isEmpty():boolean
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.Vungle.access$1600(com.vungle.warren.Vungle):java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: android.util.Base64.encode(byte[], int):byte[]
        // invoke: java.nio.charset.Charset.defaultCharset():java.nio.charset.Charset
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
