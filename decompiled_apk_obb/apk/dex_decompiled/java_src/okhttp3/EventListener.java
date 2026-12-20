package okhttp3;
// SourceFile: EventListener.java from classes.dex
public abstract class EventListener {
    public static final okhttp3.EventListener NONE;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: okhttp3.EventListener$1
        // field-ref: okhttp3.EventListener->NONE:okhttp3.EventListener
        // invoke: okhttp3.EventListener$1.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static factory(okhttp3.EventListener):okhttp3.EventListener$Factory {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: okhttp3.EventListener$2
        // invoke: okhttp3.EventListener$2.<init>(okhttp3.EventListener):void
    }
    public callEnd(okhttp3.Call):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public callFailed(okhttp3.Call, java.io.IOException):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public callStart(okhttp3.Call):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public connectEnd(okhttp3.Call, java.net.InetSocketAddress, java.net.Proxy, okhttp3.Protocol):void {
        // registers=5, insnsUnits=1, instructions=1, tries=0
    }
    public connectFailed(okhttp3.Call, java.net.InetSocketAddress, java.net.Proxy, okhttp3.Protocol, java.io.IOException):void {
        // registers=6, insnsUnits=1, instructions=1, tries=0
    }
    public connectStart(okhttp3.Call, java.net.InetSocketAddress, java.net.Proxy):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public connectionAcquired(okhttp3.Call, okhttp3.Connection):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public connectionReleased(okhttp3.Call, okhttp3.Connection):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public dnsEnd(okhttp3.Call, java.lang.String, java.util.List):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public dnsStart(okhttp3.Call, java.lang.String):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public requestBodyEnd(okhttp3.Call, long):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public requestBodyStart(okhttp3.Call):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public requestHeadersEnd(okhttp3.Call, okhttp3.Request):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public requestHeadersStart(okhttp3.Call):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public responseBodyEnd(okhttp3.Call, long):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public responseBodyStart(okhttp3.Call):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public responseHeadersEnd(okhttp3.Call, okhttp3.Response):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public responseHeadersStart(okhttp3.Call):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public secureConnectEnd(okhttp3.Call, okhttp3.Handshake):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public secureConnectStart(okhttp3.Call):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
