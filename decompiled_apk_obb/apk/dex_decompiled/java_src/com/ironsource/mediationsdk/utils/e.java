package com.ironsource.mediationsdk.utils;
// from classes2.dex
public final class e {
    public java.util.Map a;
    com.ironsource.mediationsdk.utils.d b;
    public com.ironsource.mediationsdk.logger.IronSourceLoggerManager c;
    private java.util.Map d;
    private java.util.Map e;
    private java.lang.String f;
    private java.util.Timer g;

    public <init>(java.lang.String, com.ironsource.mediationsdk.utils.d):void {
        // registers=4, insnsUnits=41, instructions=19, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: com.ironsource.mediationsdk.utils.e->g:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.utils.e->f:java.lang.String
        // field-ref: com.ironsource.mediationsdk.utils.e->b:com.ironsource.mediationsdk.utils.d
        // field-ref: com.ironsource.mediationsdk.utils.e->a:java.util.Map
        // field-ref: com.ironsource.mediationsdk.utils.e->d:java.util.Map
        // field-ref: com.ironsource.mediationsdk.utils.e->e:java.util.Map
        // field-ref: com.ironsource.mediationsdk.utils.e->c:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.utils.e.a():void
    }
    private a(java.lang.String, int):void {
        // registers=5, insnsUnits=53, instructions=25, tries=0
        // field-ref: com.ironsource.mediationsdk.utils.e->d:java.util.Map
        // field-ref: com.ironsource.mediationsdk.utils.e->e:java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.utils.e.c():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.ironsource.mediationsdk.utils.e.e(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.saveIntToSharedPrefs(android.content.Context, java.lang.String, int):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.ironsource.mediationsdk.utils.e.f(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.e.c():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.saveStringToSharedPrefs(android.content.Context, java.lang.String, java.lang.String):void
    }
    private b(java.lang.String):int {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // invoke: com.ironsource.mediationsdk.utils.e.c():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.e.c(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.mediationsdk.utils.e.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.e.d(java.lang.String):int
    }
    private static b():java.util.Date {
        // registers=4, insnsUnits=67, instructions=32, tries=0
        // const-string: "UTC"
        // type-ref: java.util.Random
        // type-ref: java.util.GregorianCalendar
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.util.Random.<init>():void
        // invoke: java.util.TimeZone.getTimeZone(java.lang.String):java.util.TimeZone
        // invoke: java.util.GregorianCalendar.<init>(java.util.TimeZone, java.util.Locale):void
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Random.nextInt(int):int
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Random.nextInt(int):int
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Random.nextInt(int):int
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Calendar.add(int, int):void
        // invoke: java.util.Calendar.getTime():java.util.Date
    }
    private static c():java.lang.String {
        // registers=3, insnsUnits=28, instructions=13, tries=0
        // const-string: "yyyy-MM-dd"
        // const-string: "UTC"
        // type-ref: java.text.SimpleDateFormat
        // type-ref: java.util.Date
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.util.TimeZone.getTimeZone(java.lang.String):java.util.TimeZone
        // invoke: java.text.SimpleDateFormat.setTimeZone(java.util.TimeZone):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.text.SimpleDateFormat.format(java.util.Date):java.lang.String
    }
    private c(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=43, instructions=22, tries=0
        // type-ref: java.lang.String
        // field-ref: com.ironsource.mediationsdk.utils.e->e:java.util.Map
        // field-ref: com.ironsource.mediationsdk.utils.e->e:java.util.Map
        // field-ref: com.ironsource.mediationsdk.utils.e->e:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.ironsource.mediationsdk.utils.e.f(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.e.c():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getStringFromSharedPrefs(android.content.Context, java.lang.String, java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private d(java.lang.String):int {
        // registers=5, insnsUnits=48, instructions=25, tries=0
        // type-ref: java.lang.Integer
        // field-ref: com.ironsource.mediationsdk.utils.e->d:java.util.Map
        // field-ref: com.ironsource.mediationsdk.utils.e->d:java.util.Map
        // field-ref: com.ironsource.mediationsdk.utils.e->d:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.ironsource.mediationsdk.utils.e.e(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getIntFromSharedPrefs(android.content.Context, java.lang.String, int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static e(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // const-string: "_counter"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private static f(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // const-string: "_day"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    a():void {
        // registers=4, insnsUnits=27, instructions=12, tries=0
        // type-ref: java.util.Timer
        // type-ref: com.ironsource.mediationsdk.utils.e$1
        // field-ref: com.ironsource.mediationsdk.utils.e->g:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.utils.e->g:java.util.Timer
        // invoke: java.util.Timer.cancel():void
        // invoke: java.util.Timer.<init>():void
        // invoke: com.ironsource.mediationsdk.utils.e$1.<init>(com.ironsource.mediationsdk.utils.e):void
        // invoke: com.ironsource.mediationsdk.utils.e.b():java.util.Date
        // invoke: java.util.Timer.schedule(java.util.TimerTask, java.util.Date):void
    }
    public final a(com.ironsource.mediationsdk.b):void {
        // registers=5, insnsUnits=41, instructions=25, tries=4
        // const-string: "increaseShowCounter"
        // field-ref: com.ironsource.mediationsdk.utils.e->a:java.util.Map
        // field-ref: com.ironsource.mediationsdk.utils.e->c:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.utils.e.d(com.ironsource.mediationsdk.b):java.lang.String
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.utils.e.b(java.lang.String):int
        // invoke: com.ironsource.mediationsdk.utils.e.a(java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    a(java.lang.String):void {
        // registers=5, insnsUnits=54, instructions=26, tries=0
        // field-ref: com.ironsource.mediationsdk.utils.e->d:java.util.Map
        // field-ref: com.ironsource.mediationsdk.utils.e->e:java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.utils.e.c():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.ironsource.mediationsdk.utils.e.e(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.saveIntToSharedPrefs(android.content.Context, java.lang.String, int):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.ironsource.mediationsdk.utils.e.f(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.e.c():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.saveStringToSharedPrefs(android.content.Context, java.lang.String, java.lang.String):void
    }
    public final b(com.ironsource.mediationsdk.b):boolean {
        // registers=6, insnsUnits=69, instructions=42, tries=6
        // const-string: "shouldSendCapReleasedEvent"
        // type-ref: java.lang.Integer
        // field-ref: com.ironsource.mediationsdk.utils.e->a:java.util.Map
        // field-ref: com.ironsource.mediationsdk.utils.e->a:java.util.Map
        // field-ref: com.ironsource.mediationsdk.utils.e->c:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.utils.e.d(com.ironsource.mediationsdk.b):java.lang.String
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.utils.e.c():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.e.c(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.ironsource.mediationsdk.utils.e.d(java.lang.String):int
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    public final c(com.ironsource.mediationsdk.b):boolean {
        // registers=6, insnsUnits=53, instructions=33, tries=4
        // const-string: "isCapped"
        // type-ref: java.lang.Integer
        // field-ref: com.ironsource.mediationsdk.utils.e->a:java.util.Map
        // field-ref: com.ironsource.mediationsdk.utils.e->a:java.util.Map
        // field-ref: com.ironsource.mediationsdk.utils.e->c:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.utils.e.d(com.ironsource.mediationsdk.b):java.lang.String
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.ironsource.mediationsdk.utils.e.b(java.lang.String):int
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    public d(com.ironsource.mediationsdk.b):java.lang.String {
        // registers=5, insnsUnits=35, instructions=15, tries=0
        // const-string: "_"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.utils.e->f:java.lang.String
        // field-ref: com.ironsource.mediationsdk.b->f:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.b.j():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
