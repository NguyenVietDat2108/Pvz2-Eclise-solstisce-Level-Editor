package com.applovin.impl.sdk.network;
// from classes.dex
public class i$a {
    private final android.os.Bundle a;

    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.network.i$a.<init>(com.applovin.impl.sdk.network.i):void
    }
    public <init>(com.applovin.impl.sdk.network.i):void {
        // registers=5, insnsUnits=49, instructions=24, tries=0
        // type-ref: android.os.Bundle
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.network.i$a->a:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.applovin.impl.sdk.network.i.a():android.os.Bundle
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.network.i.a():android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.network.i$a.a(java.lang.String, java.lang.String):com.applovin.impl.sdk.network.i$a
    }
    static a(com.applovin.impl.sdk.network.i$a):android.os.Bundle {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.network.i$a->a:android.os.Bundle
    }
    public a(java.lang.String):com.applovin.impl.sdk.network.i$a {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "No key specified."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.sdk.network.i$a->a:android.os.Bundle
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public a(java.lang.String, java.lang.String):com.applovin.impl.sdk.network.i$a {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // const-string: "No key specified"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.sdk.network.i$a->a:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public a():com.applovin.impl.sdk.network.i {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.applovin.impl.sdk.network.i
        // invoke: com.applovin.impl.sdk.network.i.<init>(com.applovin.impl.sdk.network.i$a, com.applovin.impl.sdk.network.i$1):void
    }
}
