package okhttp3.internal.http;
// SourceFile: HttpMethod.java from classes2.dex
public final class HttpMethod {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static invalidatesCache(java.lang.String):boolean {
        // registers=2, insnsUnits=45, instructions=25, tries=0
        // const-string: "POST"
        // const-string: "PATCH"
        // const-string: "PUT"
        // const-string: "DELETE"
        // const-string: "MOVE"
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static permitsRequestBody(java.lang.String):boolean {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // const-string: "GET"
        // const-string: "HEAD"
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static redirectsToGet(java.lang.String):boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // const-string: "PROPFIND"
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static redirectsWithBody(java.lang.String):boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "PROPFIND"
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static requiresRequestBody(java.lang.String):boolean {
        // registers=2, insnsUnits=45, instructions=25, tries=0
        // const-string: "POST"
        // const-string: "PUT"
        // const-string: "PATCH"
        // const-string: "PROPPATCH"
        // const-string: "REPORT"
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
}
