package com.applovin.impl.sdk.utils;
// from classes.dex
class q$1 implements org.xml.sax.ContentHandler {
    final com.applovin.impl.sdk.utils.q a;

    <init>(com.applovin.impl.sdk.utils.q):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.utils.q$1->a:com.applovin.impl.sdk.utils.q
        // invoke: java.lang.Object.<init>():void
    }
    public characters(char[], int, int):void {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.utils.q$1->a:com.applovin.impl.sdk.utils.q
        // invoke: java.util.Arrays.copyOfRange(char[], int, int):char[]
        // invoke: java.lang.String.<init>(char[]):void
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.q.d(com.applovin.impl.sdk.utils.q):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    public endDocument():void {
        // registers=6, insnsUnits=51, instructions=24, tries=0
        // const-string: "Finished parsing in "
        // const-string: " seconds"
        // const-string: "XmlParser"
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.sdk.utils.q$1->a:com.applovin.impl.sdk.utils.q
        // field-ref: com.applovin.impl.sdk.utils.q$1->a:com.applovin.impl.sdk.utils.q
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: com.applovin.impl.sdk.utils.q.b(com.applovin.impl.sdk.utils.q):long
        // invoke: com.applovin.impl.sdk.utils.q.a(com.applovin.impl.sdk.utils.q):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    public endElement(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=49, instructions=24, tries=0
        // type-ref: com.applovin.impl.sdk.utils.q$a
        // field-ref: com.applovin.impl.sdk.utils.q$1->a:com.applovin.impl.sdk.utils.q
        // field-ref: com.applovin.impl.sdk.utils.q$1->a:com.applovin.impl.sdk.utils.q
        // field-ref: com.applovin.impl.sdk.utils.q$1->a:com.applovin.impl.sdk.utils.q
        // field-ref: com.applovin.impl.sdk.utils.q$1->a:com.applovin.impl.sdk.utils.q
        // invoke: com.applovin.impl.sdk.utils.q.c(com.applovin.impl.sdk.utils.q):java.util.Stack
        // invoke: java.util.Stack.pop():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.q.a(com.applovin.impl.sdk.utils.q, com.applovin.impl.sdk.utils.q$a):com.applovin.impl.sdk.utils.q$a
        // invoke: com.applovin.impl.sdk.utils.q.e(com.applovin.impl.sdk.utils.q):com.applovin.impl.sdk.utils.q$a
        // invoke: com.applovin.impl.sdk.utils.q.d(com.applovin.impl.sdk.utils.q):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.q$a.d(java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.q.d(com.applovin.impl.sdk.utils.q):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.setLength(int):void
    }
    public endPrefixMapping(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public ignorableWhitespace(char[], int, int):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public processingInstruction(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public setDocumentLocator(org.xml.sax.Locator):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public skippedEntity(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public startDocument():void {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // const-string: "XmlParser"
        // const-string: "Begin parsing..."
        // field-ref: com.applovin.impl.sdk.utils.q$1->a:com.applovin.impl.sdk.utils.q
        // field-ref: com.applovin.impl.sdk.utils.q$1->a:com.applovin.impl.sdk.utils.q
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: com.applovin.impl.sdk.utils.q.a(com.applovin.impl.sdk.utils.q):com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: com.applovin.impl.sdk.utils.q.a(com.applovin.impl.sdk.utils.q, long):long
    }
    public startElement(java.lang.String, java.lang.String, java.lang.String, org.xml.sax.Attributes):void {
        // registers=6, insnsUnits=93, instructions=44, tries=1
        // const-string: "Unable to process element <"
        // const-string: ">"
        // const-string: "XmlParser"
        // const-string: "Failed to start element"
        // type-ref: com.applovin.impl.sdk.utils.q$a
        // type-ref: com.applovin.impl.sdk.utils.q$a
        // type-ref: java.lang.StringBuilder
        // type-ref: org.xml.sax.SAXException
        // field-ref: com.applovin.impl.sdk.utils.q$1->a:com.applovin.impl.sdk.utils.q
        // field-ref: com.applovin.impl.sdk.utils.q$1->a:com.applovin.impl.sdk.utils.q
        // field-ref: com.applovin.impl.sdk.utils.q$1->a:com.applovin.impl.sdk.utils.q
        // field-ref: com.applovin.impl.sdk.utils.q$1->a:com.applovin.impl.sdk.utils.q
        // field-ref: com.applovin.impl.sdk.utils.q$1->a:com.applovin.impl.sdk.utils.q
        // invoke: com.applovin.impl.sdk.utils.q.c(com.applovin.impl.sdk.utils.q):java.util.Stack
        // invoke: java.util.Stack.isEmpty():boolean
        // invoke: com.applovin.impl.sdk.utils.q.c(com.applovin.impl.sdk.utils.q):java.util.Stack
        // invoke: java.util.Stack.peek():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.q.a(com.applovin.impl.sdk.utils.q, org.xml.sax.Attributes):java.util.Map
        // invoke: com.applovin.impl.sdk.utils.q$a.<init>(java.lang.String, java.util.Map, com.applovin.impl.sdk.utils.p):void
        // invoke: com.applovin.impl.sdk.utils.q$a.a(com.applovin.impl.sdk.utils.p):void
        // invoke: com.applovin.impl.sdk.utils.q.c(com.applovin.impl.sdk.utils.q):java.util.Stack
        // invoke: java.util.Stack.push(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.q.a(com.applovin.impl.sdk.utils.q):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: org.xml.sax.SAXException.<init>(java.lang.String, java.lang.Exception):void
    }
    public startPrefixMapping(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
}
