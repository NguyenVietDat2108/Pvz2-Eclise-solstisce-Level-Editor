package okhttp3;
// SourceFile: Dns.java from classes2.dex
class Dns$1 implements okhttp3.Dns {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public lookup(java.lang.String):java.util.List {
        // registers=6, insnsUnits=46, instructions=22, tries=1
        // const-string: "Broken system behaviour for dns lookup of "
        // const-string: "hostname == null"
        // type-ref: java.net.UnknownHostException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.net.UnknownHostException
        // invoke: java.net.InetAddress.getAllByName(java.lang.String):java.net.InetAddress[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.UnknownHostException.<init>(java.lang.String):void
        // invoke: java.net.UnknownHostException.initCause(java.lang.Throwable):java.lang.Throwable
        // invoke: java.net.UnknownHostException.<init>(java.lang.String):void
    }
}
