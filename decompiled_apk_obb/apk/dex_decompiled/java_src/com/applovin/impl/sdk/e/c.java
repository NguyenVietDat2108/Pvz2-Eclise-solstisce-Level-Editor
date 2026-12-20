package com.applovin.impl.sdk.e;
// from classes.dex
abstract class c extends com.applovin.impl.sdk.e.a implements com.applovin.impl.mediation.h$a {
    protected final com.applovin.impl.sdk.a.g a;
    private com.applovin.sdk.AppLovinAdLoadListener c;
    private final com.applovin.impl.sdk.p d;
    private final java.util.Collection e;
    private final com.applovin.impl.sdk.d.e f;
    private boolean g;

    <init>(java.lang.String, com.applovin.impl.sdk.a.g, com.applovin.impl.sdk.k, com.applovin.sdk.AppLovinAdLoadListener):void {
        // registers=5, insnsUnits=37, instructions=18, tries=0
        // const-string: "No ad specified."
        // type-ref: com.applovin.impl.sdk.d.e
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.sdk.e.c->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.c->c:com.applovin.sdk.AppLovinAdLoadListener
        // field-ref: com.applovin.impl.sdk.e.c->d:com.applovin.impl.sdk.p
        // field-ref: com.applovin.impl.sdk.e.c->e:java.util.Collection
        // field-ref: com.applovin.impl.sdk.e.c->f:com.applovin.impl.sdk.d.e
        // invoke: com.applovin.impl.sdk.e.a.<init>(java.lang.String, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.k.Y():com.applovin.impl.sdk.p
        // invoke: com.applovin.impl.sdk.e.c.j():java.util.Collection
        // invoke: com.applovin.impl.sdk.d.e.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private a(android.net.Uri, java.lang.String):android.net.Uri {
        // registers=5, insnsUnits=85, instructions=38, tries=0
        // const-string: "Caching "
        // const-string: " image..."
        // const-string: "Failed to cache "
        // const-string: " image"
        // const-string: "No "
        // const-string: " image to cache"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.c.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.e.c.g(java.lang.String):android.net.Uri
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.c.a(java.lang.String):void
    }
    private a(java.lang.String, java.lang.String):android.net.Uri {
        // registers=8, insnsUnits=134, instructions=65, tries=0
        // const-string: "/"
        // const-string: "_"
        // const-string: "file://"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String[]
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.e.c->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.c->d:com.applovin.impl.sdk.p
        // field-ref: com.applovin.impl.sdk.e.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.c->f:com.applovin.impl.sdk.d.e
        // field-ref: com.applovin.impl.sdk.e.c->d:com.applovin.impl.sdk.p
        // field-ref: com.applovin.impl.sdk.e.c->f:com.applovin.impl.sdk.d.e
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: com.applovin.impl.sdk.a.g.K():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: com.applovin.impl.sdk.p.a(java.lang.String, android.content.Context):java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.length():long
        // invoke: com.applovin.impl.sdk.d.e.b(long):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: com.applovin.impl.sdk.p.a(java.io.File, java.lang.String, java.util.List, com.applovin.impl.sdk.d.e):boolean
        // invoke: java.lang.StringBuilder.<init>():void
    }
    static a(com.applovin.impl.sdk.e.c):com.applovin.sdk.AppLovinAdLoadListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.e.c->c:com.applovin.sdk.AppLovinAdLoadListener
    }
    static a(com.applovin.impl.sdk.e.c, com.applovin.sdk.AppLovinAdLoadListener):com.applovin.sdk.AppLovinAdLoadListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.e.c->c:com.applovin.sdk.AppLovinAdLoadListener
    }
    private g(java.lang.String):android.net.Uri {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.applovin.impl.sdk.e.c->a:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.a.g.J():java.util.List
        // invoke: com.applovin.impl.sdk.e.c.b(java.lang.String, java.util.List, boolean):android.net.Uri
    }
    private j():java.util.Collection {
        // registers=6, insnsUnits=45, instructions=23, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.e.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bj:com.applovin.impl.sdk.c.b
        // invoke: java.util.HashSet.<init>():void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.String.toCharArray():char[]
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    a(java.lang.String, java.util.List, boolean):android.net.Uri {
        // registers=12, insnsUnits=220, instructions=101, tries=0
        // const-string: "Caching video "
        // const-string: "..."
        // const-string: "Finish caching video for ad #"
        // const-string: ". Updating ad with cachedVideoFilename = "
        // const-string: "Unable to create URI from cached video file = "
        // const-string: "Unable to cache video = "
        // const-string: "Video file was missing or null"
        // const-string: "Failed to cache video"
        // const-string: "ad_id"
        // const-string: "load_response_code"
        // const-string: "load_exception_message"
        // const-string: "video_caching_failed"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: android.os.Bundle
        // field-ref: com.applovin.impl.sdk.e.c->d:com.applovin.impl.sdk.p
        // field-ref: com.applovin.impl.sdk.e.c->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.c->f:com.applovin.impl.sdk.d.e
        // field-ref: com.applovin.impl.sdk.e.c->d:com.applovin.impl.sdk.p
        // field-ref: com.applovin.impl.sdk.e.c->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.c->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.c->f:com.applovin.impl.sdk.d.e
        // field-ref: com.applovin.impl.sdk.e.c->f:com.applovin.impl.sdk.d.e
        // field-ref: com.applovin.impl.sdk.e.c->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.c.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.e.c.f():android.content.Context
        // invoke: com.applovin.impl.sdk.a.g.K():java.lang.String
        // invoke: com.applovin.impl.sdk.p.a(android.content.Context, java.lang.String, java.lang.String, java.util.List, boolean, com.applovin.impl.sdk.d.e):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.e.c.f():android.content.Context
        // invoke: com.applovin.impl.sdk.p.a(java.lang.String, android.content.Context):java.io.File
        // invoke: android.net.Uri.fromFile(java.io.File):android.net.Uri
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.a.g.getAdIdNumber():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.c.a(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.c.d(java.lang.String):void
        // invoke: com.applovin.impl.sdk.e.c.d(java.lang.String):void
        // invoke: com.applovin.impl.sdk.e.c.h():void
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.applovin.impl.sdk.a.g.getAdIdNumber():long
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: com.applovin.impl.sdk.d.e.j():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.applovin.impl.sdk.d.e.i():java.lang.Exception
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.af():com.applovin.impl.sdk.g
        // invoke: com.applovin.impl.sdk.g.a(android.os.Bundle, java.lang.String):void
    }
    a(java.lang.String, java.util.List):java.lang.String {
        // registers=8, insnsUnits=162, instructions=81, tries=1
        // const-string: "Nothing to cache, skipping..."
        // const-string: "UTF-8"
        // const-string: "String resource at "
        // const-string: " failed to load."
        // const-string: "UTF-8 encoding not supported."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.e.c->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.c->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.c->d:com.applovin.impl.sdk.p
        // field-ref: com.applovin.impl.sdk.e.c->d:com.applovin.impl.sdk.p
        // field-ref: com.applovin.impl.sdk.e.c->d:com.applovin.impl.sdk.p
        // field-ref: com.applovin.impl.sdk.e.c->f:com.applovin.impl.sdk.d.e
        // field-ref: com.applovin.impl.sdk.e.c->d:com.applovin.impl.sdk.p
        // field-ref: com.applovin.impl.sdk.e.c->f:com.applovin.impl.sdk.d.e
        // field-ref: com.applovin.impl.sdk.e.c->f:com.applovin.impl.sdk.d.e
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.applovin.impl.sdk.e.c.a(java.lang.String):void
        // invoke: android.net.Uri.getLastPathSegment():java.lang.String
        // invoke: com.applovin.impl.sdk.a.g.K():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.sdk.a.g.K():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.c.f():android.content.Context
        // invoke: com.applovin.impl.sdk.p.a(java.lang.String, android.content.Context):java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: com.applovin.impl.sdk.p.a(java.io.File):java.io.ByteArrayOutputStream
        // invoke: com.applovin.impl.sdk.p.a(java.lang.String, java.util.List, boolean, com.applovin.impl.sdk.d.e):java.io.ByteArrayOutputStream
        // invoke: com.applovin.impl.sdk.p.a(java.io.ByteArrayOutputStream, java.io.File):boolean
        // invoke: java.io.ByteArrayOutputStream.size():int
        // invoke: com.applovin.impl.sdk.d.e.a(long):void
        // invoke: java.io.ByteArrayOutputStream.size():int
        // invoke: com.applovin.impl.sdk.d.e.b(long):void
        // invoke: java.io.ByteArrayOutputStream.toString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.c.a(java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.sdk.e.c.a(java.lang.String, java.lang.Throwable):void
    }
    a(java.lang.String, java.util.List, com.applovin.impl.sdk.a.g):java.lang.String {
        // registers=13, insnsUnits=251, instructions=125, tries=0
        // const-string: "Resource caching is disabled, skipping cache..."
        // const-string: "Cancelling HTML caching due to ad being shown already"
        // const-string: "Postponing caching for \""
        // const-string: "\" video resource"
        // const-string: "Skip caching of non-resource "
        // const-string: "Unable to cache resource; ad HTML is invalid."
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.e.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bk:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.e.c->e:java.util.Collection
        // field-ref: com.applovin.impl.sdk.e.c->f:com.applovin.impl.sdk.d.e
        // field-ref: com.applovin.impl.sdk.e.c->f:com.applovin.impl.sdk.d.e
        // field-ref: com.applovin.impl.sdk.e.c->f:com.applovin.impl.sdk.d.e
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.e.c.a(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.shouldCancelHtmlCachingIfShown():boolean
        // invoke: com.applovin.impl.sdk.a.g.aN():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.length():int
        // invoke: com.applovin.impl.sdk.e.c.b():boolean
        // invoke: java.lang.StringBuilder.indexOf(java.lang.String, int):int
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.substring(int, int):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.a.g.hasShown():boolean
        // invoke: com.applovin.impl.sdk.e.c.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.d.e.a():void
        // invoke: com.applovin.impl.sdk.a.g.d():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.c.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.e.c.a(java.lang.String, java.lang.String):android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.StringBuilder.replace(int, int, java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.a.g.b(android.net.Uri):void
        // invoke: com.applovin.impl.sdk.d.e.e():void
        // invoke: com.applovin.impl.sdk.d.e.f():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.e.c.d(java.lang.String):void
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    protected a():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.sdk.e.c->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.F():com.applovin.impl.mediation.h
        // invoke: com.applovin.impl.mediation.h.b(com.applovin.impl.mediation.h$a):void
    }
    public a(com.applovin.impl.mediation.a.a):void {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // const-string: "Updating flag for timeout..."
        // field-ref: com.applovin.impl.sdk.e.c->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.c->g:boolean
        // field-ref: com.applovin.impl.sdk.e.c->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.mediation.a.a.e():java.lang.String
        // invoke: com.applovin.impl.sdk.a.g.M():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.e.c.d(java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.F():com.applovin.impl.mediation.h
        // invoke: com.applovin.impl.mediation.h.b(com.applovin.impl.mediation.h$a):void
    }
    a(com.applovin.impl.sdk.AppLovinAdBase):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.e.c->f:com.applovin.impl.sdk.d.e
        // field-ref: com.applovin.impl.sdk.e.c->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.d.d.a(com.applovin.impl.sdk.d.e, com.applovin.impl.sdk.AppLovinAdBase, com.applovin.impl.sdk.k):void
    }
    b(java.lang.String, java.util.List, boolean):android.net.Uri {
        // registers=11, insnsUnits=93, instructions=47, tries=1
        // const-string: "Unable to extract Uri from image file"
        // const-string: "Unable to retrieve File from cached image filename = "
        // const-string: "Failed to cache image at url = "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.e.c->d:com.applovin.impl.sdk.p
        // field-ref: com.applovin.impl.sdk.e.c->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.c->f:com.applovin.impl.sdk.d.e
        // field-ref: com.applovin.impl.sdk.e.c->d:com.applovin.impl.sdk.p
        // invoke: com.applovin.impl.sdk.e.c.f():android.content.Context
        // invoke: com.applovin.impl.sdk.a.g.K():java.lang.String
        // invoke: com.applovin.impl.sdk.p.a(android.content.Context, java.lang.String, java.lang.String, java.util.List, boolean, com.applovin.impl.sdk.d.e):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.e.c.f():android.content.Context
        // invoke: com.applovin.impl.sdk.p.a(java.lang.String, android.content.Context):java.io.File
        // invoke: android.net.Uri.fromFile(java.io.File):android.net.Uri
        // invoke: com.applovin.impl.sdk.e.c.d(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.c.a(java.lang.String, java.lang.Throwable):void
    }
    protected b():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.e.c->g:boolean
    }
    c():void {
        // registers=3, insnsUnits=84, instructions=38, tries=0
        // const-string: "Caching mute images..."
        // const-string: "mute"
        // const-string: "unmute"
        // const-string: "Ad updated with muteImageFilename = "
        // const-string: ", unmuteImageFilename = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.e.c->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.c->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.c->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.c->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.c->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.c->a:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.e.c.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.aE():android.net.Uri
        // invoke: com.applovin.impl.sdk.e.c.a(android.net.Uri, java.lang.String):android.net.Uri
        // invoke: com.applovin.impl.sdk.a.g.c(android.net.Uri):void
        // invoke: com.applovin.impl.sdk.a.g.aF():android.net.Uri
        // invoke: com.applovin.impl.sdk.e.c.a(android.net.Uri, java.lang.String):android.net.Uri
        // invoke: com.applovin.impl.sdk.a.g.d(android.net.Uri):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.a.g.aE():android.net.Uri
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.a.g.aF():android.net.Uri
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.c.a(java.lang.String):void
    }
    e(java.lang.String):android.net.Uri {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.applovin.impl.sdk.e.c->a:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.a.g.J():java.util.List
        // invoke: com.applovin.impl.sdk.e.c.a(java.lang.String, java.util.List, boolean):android.net.Uri
    }
    f(java.lang.String):java.lang.String {
        // registers=7, insnsUnits=82, instructions=41, tries=0
        // const-string: "GET"
        // const-string: ""
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: com.applovin.impl.sdk.network.b$a
        // type-ref: com.applovin.impl.sdk.e.c$1
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.e.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.c->f:com.applovin.impl.sdk.d.e
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.network.c.a(com.applovin.impl.sdk.k):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.a(java.lang.String):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.b(java.lang.String):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.a(java.lang.Object):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.a(int):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.a():com.applovin.impl.sdk.network.c
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>(java.lang.Object):void
        // invoke: com.applovin.impl.sdk.k.P():com.applovin.impl.sdk.network.b
        // invoke: com.applovin.impl.sdk.network.b$a.<init>():void
        // invoke: com.applovin.impl.sdk.e.c$1.<init>(com.applovin.impl.sdk.e.c, java.util.concurrent.atomic.AtomicReference, java.lang.String):void
        // invoke: com.applovin.impl.sdk.network.b.a(com.applovin.impl.sdk.network.c, com.applovin.impl.sdk.network.b$a, com.applovin.impl.sdk.network.b$c):void
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: java.lang.String.length():int
        // invoke: com.applovin.impl.sdk.d.e.a(long):void
    }
    h():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.applovin.impl.sdk.e.c->c:com.applovin.sdk.AppLovinAdLoadListener
        // field-ref: com.applovin.impl.sdk.e.c->c:com.applovin.sdk.AppLovinAdLoadListener
        // invoke: com.applovin.sdk.AppLovinAdLoadListener.failedToReceiveAd(int):void
    }
    i():void {
        // registers=3, insnsUnits=31, instructions=13, tries=0
        // const-string: "Rendered new ad:"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.sdk.e.c$2
        // field-ref: com.applovin.impl.sdk.e.c->a:com.applovin.impl.sdk.a.g
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.c.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.e.c$2.<init>(com.applovin.impl.sdk.e.c):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThread(java.lang.Runnable):void
    }
    public run():void {
        // registers=2, insnsUnits=23, instructions=11, tries=0
        // const-string: "Subscribing to timeout events..."
        // field-ref: com.applovin.impl.sdk.e.c->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.c->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.a.g.L():boolean
        // invoke: com.applovin.impl.sdk.e.c.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.F():com.applovin.impl.mediation.h
        // invoke: com.applovin.impl.mediation.h.a(com.applovin.impl.mediation.h$a):void
    }
}
