package androidx.core.net;
// SourceFile: MailTo.java from classes.dex
public final class MailTo {
    private static final java.lang.String BCC;
    private static final java.lang.String BODY;
    private static final java.lang.String CC;
    private static final java.lang.String MAILTO;
    public static final java.lang.String MAILTO_SCHEME;
    private static final java.lang.String SUBJECT;
    private static final java.lang.String TO;
    private java.util.HashMap mHeaders;

    private <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: androidx.core.net.MailTo->mHeaders:java.util.HashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public static isMailTo(android.net.Uri):boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // const-string: "mailto"
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static isMailTo(java.lang.String):boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // const-string: "mailto:"
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
    public static parse(android.net.Uri):androidx.core.net.MailTo {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: androidx.core.net.MailTo.parse(java.lang.String):androidx.core.net.MailTo
    }
    public static parse(java.lang.String):androidx.core.net.MailTo {
        // registers=11, insnsUnits=163, instructions=88, tries=0
        // const-string: "&"
        // const-string: "="
        // const-string: ", "
        // const-string: "to"
        // const-string: "Not a mailto scheme"
        // type-ref: androidx.core.net.MailTo
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.core.net.ParseException
        // field-ref: java.util.Locale->ROOT:java.util.Locale
        // field-ref: androidx.core.net.MailTo->mHeaders:java.util.HashMap
        // field-ref: androidx.core.net.MailTo->mHeaders:java.util.HashMap
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.net.MailTo.isMailTo(java.lang.String):boolean
        // invoke: java.lang.String.indexOf(int):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.String.indexOf(int):int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: android.net.Uri.decode(java.lang.String):java.lang.String
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: android.net.Uri.decode(java.lang.String):java.lang.String
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: androidx.core.net.MailTo.<init>():void
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.split(java.lang.String, int):java.lang.String[]
        // invoke: android.net.Uri.decode(java.lang.String):java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: android.net.Uri.decode(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.core.net.MailTo.getTo():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.core.net.ParseException.<init>(java.lang.String):void
    }
    public getBcc():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "bcc"
        // type-ref: java.lang.String
        // field-ref: androidx.core.net.MailTo->mHeaders:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    public getBody():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "body"
        // type-ref: java.lang.String
        // field-ref: androidx.core.net.MailTo->mHeaders:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    public getCc():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "cc"
        // type-ref: java.lang.String
        // field-ref: androidx.core.net.MailTo->mHeaders:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    public getHeaders():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.net.MailTo->mHeaders:java.util.HashMap
    }
    public getSubject():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "subject"
        // type-ref: java.lang.String
        // field-ref: androidx.core.net.MailTo->mHeaders:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    public getTo():java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "to"
        // type-ref: java.lang.String
        // field-ref: androidx.core.net.MailTo->mHeaders:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=76, instructions=36, tries=0
        // const-string: "mailto:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: androidx.core.net.MailTo->mHeaders:java.util.HashMap
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.util.HashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: android.net.Uri.encode(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: android.net.Uri.encode(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
