package org.apache.http.conn.routing;
// SourceFile: RouteInfo.java from classes.dex
public final enum RouteInfo$LayerType extends java.lang.Enum {
    private static final org.apache.http.conn.routing.RouteInfo$LayerType[] $VALUES;
    public static final enum org.apache.http.conn.routing.RouteInfo$LayerType LAYERED;
    public static final enum org.apache.http.conn.routing.RouteInfo$LayerType PLAIN;

    static <clinit>():void {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // const-string: "LAYERED"
        // const-string: "PLAIN"
        // type-ref: org.apache.http.conn.routing.RouteInfo$LayerType
        // type-ref: org.apache.http.conn.routing.RouteInfo$LayerType
        // type-ref: org.apache.http.conn.routing.RouteInfo$LayerType[]
        // field-ref: org.apache.http.conn.routing.RouteInfo$LayerType->LAYERED:org.apache.http.conn.routing.RouteInfo$LayerType
        // field-ref: org.apache.http.conn.routing.RouteInfo$LayerType->PLAIN:org.apache.http.conn.routing.RouteInfo$LayerType
        // field-ref: org.apache.http.conn.routing.RouteInfo$LayerType->$VALUES:org.apache.http.conn.routing.RouteInfo$LayerType[]
        // invoke: org.apache.http.conn.routing.RouteInfo$LayerType.<init>(java.lang.String, int):void
        // invoke: org.apache.http.conn.routing.RouteInfo$LayerType.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):org.apache.http.conn.routing.RouteInfo$LayerType {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: org.apache.http.conn.routing.RouteInfo$LayerType
        // type-ref: org.apache.http.conn.routing.RouteInfo$LayerType
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():org.apache.http.conn.routing.RouteInfo$LayerType[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: org.apache.http.conn.routing.RouteInfo$LayerType[]
        // field-ref: org.apache.http.conn.routing.RouteInfo$LayerType->$VALUES:org.apache.http.conn.routing.RouteInfo$LayerType[]
        // invoke: org.apache.http.conn.routing.RouteInfo$LayerType[].clone():java.lang.Object
    }
}
