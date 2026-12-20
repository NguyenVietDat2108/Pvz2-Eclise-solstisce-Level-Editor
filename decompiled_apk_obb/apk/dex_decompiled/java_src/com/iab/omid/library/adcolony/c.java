package com.iab.omid.library.adcolony;
// SourceFile: SourceFile from classes2.dex
class c {
    private static final java.util.regex.Pattern a;
    private static final java.util.regex.Pattern b;
    private static final java.util.regex.Pattern c;
    private static final java.util.regex.Pattern d;
    private static final java.util.regex.Pattern e;
    private static final java.util.regex.Pattern f;
    private static final java.util.regex.Pattern g;

    static <clinit>():void {
        // registers=2, insnsUnits=58, instructions=30, tries=0
        // const-string: "<(head)( [^>]*)?>"
        // const-string: "<(head)( [^>]*)?/>"
        // const-string: "<(body)( [^>]*?)?>"
        // const-string: "<(body)( [^>]*?)?/>"
        // const-string: "<(html)( [^>]*?)?>"
        // const-string: "<(html)( [^>]*?)?/>"
        // const-string: "<!DOCTYPE [^>]*>"
        // field-ref: com.iab.omid.library.adcolony.c->a:java.util.regex.Pattern
        // field-ref: com.iab.omid.library.adcolony.c->b:java.util.regex.Pattern
        // field-ref: com.iab.omid.library.adcolony.c->c:java.util.regex.Pattern
        // field-ref: com.iab.omid.library.adcolony.c->d:java.util.regex.Pattern
        // field-ref: com.iab.omid.library.adcolony.c->e:java.util.regex.Pattern
        // field-ref: com.iab.omid.library.adcolony.c->f:java.util.regex.Pattern
        // field-ref: com.iab.omid.library.adcolony.c->g:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
    }
    static a(java.lang.String, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=27, instructions=12, tries=0
        // const-string: "<script type=\"text/javascript\">"
        // const-string: "</script>"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.iab.omid.library.adcolony.c.b(java.lang.String, java.lang.String):java.lang.String
    }
    private static a(int, int[][]):boolean {
        // registers=7, insnsUnits=23, instructions=15, tries=0
    }
    private static a(java.lang.String, java.lang.StringBuilder, java.util.regex.Pattern, java.lang.String, int[][]):boolean {
        // registers=8, insnsUnits=56, instructions=30, tries=0
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find(int):boolean
        // invoke: java.util.regex.Matcher.start():int
        // invoke: java.util.regex.Matcher.end():int
        // invoke: com.iab.omid.library.adcolony.c.a(int, int[][]):boolean
        // invoke: java.util.regex.Matcher.end():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.regex.Matcher.end():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    private static a(java.lang.String):int[][] {
        // registers=8, insnsUnits=80, instructions=38, tries=0
        // const-string: "<!--"
        // const-string: "-->"
        // type-ref: java.util.ArrayList
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int
        // type-ref: int[][]
        // type-ref: int[][]
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.indexOf(java.lang.String, int):int
        // invoke: java.lang.String.indexOf(java.lang.String, int):int
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int[]):java.lang.Object
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
    }
    static b(java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=132, instructions=68, tries=0
        // const-string: "HTML is null or empty"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.iab.omid.library.adcolony.c->b:java.util.regex.Pattern
        // field-ref: com.iab.omid.library.adcolony.c->a:java.util.regex.Pattern
        // field-ref: com.iab.omid.library.adcolony.c->d:java.util.regex.Pattern
        // field-ref: com.iab.omid.library.adcolony.c->c:java.util.regex.Pattern
        // field-ref: com.iab.omid.library.adcolony.c->f:java.util.regex.Pattern
        // field-ref: com.iab.omid.library.adcolony.c->e:java.util.regex.Pattern
        // field-ref: com.iab.omid.library.adcolony.c->g:java.util.regex.Pattern
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.String, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.c.a(java.lang.String):int[][]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: com.iab.omid.library.adcolony.c.b(java.lang.String, java.lang.StringBuilder, java.util.regex.Pattern, java.lang.String, int[][]):boolean
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.iab.omid.library.adcolony.c.a(java.lang.String, java.lang.StringBuilder, java.util.regex.Pattern, java.lang.String, int[][]):boolean
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.iab.omid.library.adcolony.c.b(java.lang.String, java.lang.StringBuilder, java.util.regex.Pattern, java.lang.String, int[][]):boolean
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.iab.omid.library.adcolony.c.a(java.lang.String, java.lang.StringBuilder, java.util.regex.Pattern, java.lang.String, int[][]):boolean
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.iab.omid.library.adcolony.c.b(java.lang.String, java.lang.StringBuilder, java.util.regex.Pattern, java.lang.String, int[][]):boolean
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.iab.omid.library.adcolony.c.a(java.lang.String, java.lang.StringBuilder, java.util.regex.Pattern, java.lang.String, int[][]):boolean
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.iab.omid.library.adcolony.c.a(java.lang.String, java.lang.StringBuilder, java.util.regex.Pattern, java.lang.String, int[][]):boolean
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private static b(java.lang.String, java.lang.StringBuilder, java.util.regex.Pattern, java.lang.String, int[][]):boolean {
        // registers=8, insnsUnits=78, instructions=39, tries=0
        // const-string: ">"
        // const-string: "</"
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find(int):boolean
        // invoke: java.util.regex.Matcher.start():int
        // invoke: java.util.regex.Matcher.end():int
        // invoke: com.iab.omid.library.adcolony.c.a(int, int[][]):boolean
        // invoke: java.util.regex.Matcher.end():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.regex.Matcher.end():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
}
