package com.applovin.impl.a;
// from classes.dex
public class i {
    private static java.text.DateFormat a;
    private static java.util.Random b;

    static <clinit>():void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // const-string: "yyyy-MM-dd'T'HH:mm:ss.SSSZ"
        // type-ref: java.text.SimpleDateFormat
        // type-ref: java.util.Random
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.applovin.impl.a.i->a:java.text.DateFormat
        // field-ref: com.applovin.impl.a.i->b:java.util.Random
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.util.Random.<init>(long):void
    }
    public static a(java.lang.String, long, android.net.Uri, com.applovin.impl.a.d, com.applovin.impl.sdk.k):android.net.Uri {
        // registers=11, insnsUnits=112, instructions=56, tries=1
        // const-string: "VastUtils"
        // const-string: "[ERRORCODE]"
        // const-string: "[CONTENTPLAYHEAD]"
        // const-string: "[ASSETURI]"
        // const-string: "[CACHEBUSTING]"
        // const-string: "[TIMESTAMP]"
        // const-string: "Unable to replace macros in URL string "
        // const-string: "Unable to replace macros in invalid URL string."
        // type-ref: java.lang.StringBuilder
        // invoke: android.webkit.URLUtil.isValidUrl(java.lang.String):boolean
        // invoke: com.applovin.impl.a.d.a():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: com.applovin.impl.a.i.a(long):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: com.applovin.impl.a.i.a():java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: com.applovin.impl.a.i.b():java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    public static a(com.applovin.impl.a.a):com.applovin.impl.a.d {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // field-ref: com.applovin.impl.a.d->c:com.applovin.impl.a.d
        // invoke: com.applovin.impl.a.i.b(com.applovin.impl.a.a):boolean
        // invoke: com.applovin.impl.a.i.c(com.applovin.impl.a.a):boolean
    }
    private static a():java.lang.String {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.applovin.impl.a.i->b:java.util.Random
        // invoke: java.util.Random.nextInt(int):int
        // invoke: java.lang.Integer.toString(int):java.lang.String
    }
    private static a(long):java.lang.String {
        // registers=11, insnsUnits=70, instructions=39, tries=0
        // const-string: "%02d:%02d:%02d.000"
        // const-string: "00:00:00.000"
        // type-ref: java.lang.Object[]
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->MINUTES:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->MINUTES:java.util.concurrent.TimeUnit
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.util.concurrent.TimeUnit.toHours(long):long
        // invoke: java.util.concurrent.TimeUnit.toMinutes(long):long
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
    public static a(com.applovin.impl.a.c):java.lang.String {
        // registers=2, insnsUnits=47, instructions=25, tries=0
        // const-string: "VASTAdTagURI"
        // const-string: "Unable to get resolution uri string for fetching the next wrapper or inline response in the chain"
        // type-ref: com.applovin.impl.sdk.utils.p
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.applovin.impl.a.c.b():java.util.List
        // invoke: com.applovin.impl.a.c.b():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.p.c(java.lang.String):com.applovin.impl.sdk.utils.p
        // invoke: com.applovin.impl.sdk.utils.p.c():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static a(com.applovin.impl.sdk.utils.p, java.lang.String, java.lang.String):java.lang.String {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // invoke: com.applovin.impl.sdk.utils.p.b(java.lang.String):com.applovin.impl.sdk.utils.p
        // invoke: com.applovin.impl.sdk.utils.p.c():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
    }
    private static a(com.applovin.impl.a.c, com.applovin.impl.sdk.k):java.util.Set {
        // registers=7, insnsUnits=105, instructions=52, tries=0
        // const-string: "Wrapper"
        // const-string: "InLine"
        // const-string: "Error"
        // const-string: "Retrieved "
        // const-string: " top level error trackers: "
        // const-string: "VastUtils"
        // type-ref: java.util.HashSet
        // type-ref: com.applovin.impl.sdk.utils.p
        // type-ref: java.lang.StringBuilder
        // invoke: com.applovin.impl.a.c.b():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.p.c(java.lang.String):com.applovin.impl.sdk.utils.p
        // invoke: com.applovin.impl.sdk.utils.p.c(java.lang.String):com.applovin.impl.sdk.utils.p
        // invoke: com.applovin.impl.sdk.utils.p.a(java.lang.String):java.util.List
        // invoke: com.applovin.impl.sdk.utils.p.a(java.lang.String):java.util.List
        // invoke: com.applovin.impl.a.i.a(java.util.Set, java.util.List, com.applovin.impl.a.c, com.applovin.impl.sdk.k):java.util.Set
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Set.size():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    private static a(java.util.Set, java.util.List, com.applovin.impl.a.c, com.applovin.impl.sdk.k):java.util.Set {
        // registers=5, insnsUnits=29, instructions=15, tries=0
        // type-ref: com.applovin.impl.sdk.utils.p
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.a.g.a(com.applovin.impl.sdk.utils.p, com.applovin.impl.a.c, com.applovin.impl.sdk.k):com.applovin.impl.a.g
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public static a(com.applovin.impl.a.c, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.impl.a.d, int, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=23, instructions=11, tries=0
        // const-string: "Unable to handle failure. No sdk specified."
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.applovin.sdk.AppLovinAdLoadListener.failedToReceiveAd(int):void
        // invoke: com.applovin.impl.a.i.a(com.applovin.impl.a.c, com.applovin.impl.sdk.k):java.util.Set
        // invoke: com.applovin.impl.a.i.a(java.util.Set, com.applovin.impl.a.d, com.applovin.impl.sdk.k):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static a(com.applovin.impl.sdk.utils.p, java.util.Map, com.applovin.impl.a.c, com.applovin.impl.sdk.k):void {
        // registers=9, insnsUnits=141, instructions=70, tries=0
        // const-string: "VastUtils"
        // const-string: "Unable to render event trackers; null node provided"
        // const-string: "Unable to render event trackers; null event trackers provided"
        // const-string: "TrackingEvents"
        // const-string: "Tracking"
        // const-string: "event"
        // const-string: "Could not find event for tracking node = "
        // const-string: "Unable to render event trackers. No sdk specified."
        // type-ref: com.applovin.impl.sdk.utils.p
        // type-ref: java.lang.String
        // type-ref: java.util.Set
        // type-ref: java.util.HashSet
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.utils.p.b(java.lang.String):com.applovin.impl.sdk.utils.p
        // invoke: com.applovin.impl.sdk.utils.p.a(java.lang.String):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.p.b():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.a.g.a(com.applovin.impl.sdk.utils.p, com.applovin.impl.a.c, com.applovin.impl.sdk.k):com.applovin.impl.a.g
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static a(java.util.List, java.util.Set, com.applovin.impl.a.c, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=62, instructions=33, tries=0
        // const-string: "VastUtils"
        // const-string: "Unable to render trackers; null nodes provided"
        // const-string: "Unable to render trackers; null trackers provided"
        // const-string: "Unable to render trackers. No sdk specified."
        // type-ref: com.applovin.impl.sdk.utils.p
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.a.g.a(com.applovin.impl.sdk.utils.p, com.applovin.impl.a.c, com.applovin.impl.sdk.k):com.applovin.impl.a.g
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static a(java.util.Set, long, android.net.Uri, com.applovin.impl.a.d, com.applovin.impl.sdk.k):void {
        // registers=13, insnsUnits=80, instructions=44, tries=0
        // const-string: "Unable to fire trackers. No sdk specified."
        // type-ref: com.applovin.impl.a.g
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.a.g.b():java.lang.String
        // invoke: com.applovin.impl.a.i.a(java.lang.String, long, android.net.Uri, com.applovin.impl.a.d, com.applovin.impl.sdk.k):android.net.Uri
        // invoke: com.applovin.impl.sdk.k.S():com.applovin.impl.sdk.network.f
        // invoke: com.applovin.impl.sdk.network.g.o():com.applovin.impl.sdk.network.g$a
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.network.g$a.c(java.lang.String):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.a(boolean):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.a():com.applovin.impl.sdk.network.g
        // invoke: com.applovin.impl.sdk.network.f.a(com.applovin.impl.sdk.network.g, boolean):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static a(java.util.Set, com.applovin.impl.a.d, com.applovin.impl.sdk.k):void {
        // registers=9, insnsUnits=10, instructions=7, tries=0
        // invoke: com.applovin.impl.a.i.a(java.util.Set, long, android.net.Uri, com.applovin.impl.a.d, com.applovin.impl.sdk.k):void
    }
    public static a(java.util.Set, com.applovin.impl.sdk.k):void {
        // registers=8, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.applovin.impl.a.d->a:com.applovin.impl.a.d
        // invoke: com.applovin.impl.a.i.a(java.util.Set, long, android.net.Uri, com.applovin.impl.a.d, com.applovin.impl.sdk.k):void
    }
    public static a(com.applovin.impl.sdk.utils.p):boolean {
        // registers=2, insnsUnits=22, instructions=13, tries=0
        // const-string: "Wrapper"
        // const-string: "Unable to check if a given XmlNode contains a wrapper response"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.applovin.impl.sdk.utils.p.c(java.lang.String):com.applovin.impl.sdk.utils.p
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static b():java.lang.String {
        // registers=2, insnsUnits=21, instructions=10, tries=0
        // type-ref: java.util.Date
        // field-ref: com.applovin.impl.a.i->a:java.text.DateFormat
        // field-ref: com.applovin.impl.a.i->a:java.text.DateFormat
        // invoke: java.util.TimeZone.getDefault():java.util.TimeZone
        // invoke: java.text.DateFormat.setTimeZone(java.util.TimeZone):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.text.DateFormat.format(java.util.Date):java.lang.String
    }
    public static b(com.applovin.impl.a.a):boolean {
        // registers=2, insnsUnits=24, instructions=14, tries=0
        // invoke: com.applovin.impl.a.a.l():com.applovin.impl.a.j
        // invoke: com.applovin.impl.a.j.a():java.util.List
        // invoke: java.util.List.isEmpty():boolean
    }
    public static b(com.applovin.impl.sdk.utils.p):boolean {
        // registers=2, insnsUnits=22, instructions=13, tries=0
        // const-string: "InLine"
        // const-string: "Unable to check if a given XmlNode contains an inline response"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.applovin.impl.sdk.utils.p.c(java.lang.String):com.applovin.impl.sdk.utils.p
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static c(com.applovin.impl.a.a):boolean {
        // registers=3, insnsUnits=34, instructions=19, tries=0
        // invoke: com.applovin.impl.a.a.n():com.applovin.impl.a.b
        // invoke: com.applovin.impl.a.b.b():com.applovin.impl.a.e
        // invoke: com.applovin.impl.a.e.b():android.net.Uri
        // invoke: com.applovin.impl.a.e.c():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
    }
}
