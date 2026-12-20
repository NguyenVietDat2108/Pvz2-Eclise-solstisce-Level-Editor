package org.apache.http.conn.routing;
// SourceFile: RouteInfo.java from classes.dex
public final enum RouteInfo$TunnelType extends java.lang.Enum {
    private static final org.apache.http.conn.routing.RouteInfo$TunnelType[] $VALUES;
    public static final enum org.apache.http.conn.routing.RouteInfo$TunnelType PLAIN;
    public static final enum org.apache.http.conn.routing.RouteInfo$TunnelType TUNNELLED;

    static <clinit>():void {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // const-string: "PLAIN"
        // const-string: "TUNNELLED"
        // type-ref: org.apache.http.conn.routing.RouteInfo$TunnelType
        // type-ref: org.apache.http.conn.routing.RouteInfo$TunnelType
        // type-ref: org.apache.http.conn.routing.RouteInfo$TunnelType[]
        // field-ref: org.apache.http.conn.routing.RouteInfo$TunnelType->PLAIN:org.apache.http.conn.routing.RouteInfo$TunnelType
        // field-ref: org.apache.http.conn.routing.RouteInfo$TunnelType->TUNNELLED:org.apache.http.conn.routing.RouteInfo$TunnelType
        // field-ref: org.apache.http.conn.routing.RouteInfo$TunnelType->$VALUES:org.apache.http.conn.routing.RouteInfo$TunnelType[]
        // invoke: org.apache.http.conn.routing.RouteInfo$TunnelType.<init>(java.lang.String, int):void
        // invoke: org.apache.http.conn.routing.RouteInfo$TunnelType.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):org.apache.http.conn.routing.RouteInfo$TunnelType {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: org.apache.http.conn.routing.RouteInfo$TunnelType
        // type-ref: org.apache.http.conn.routing.RouteInfo$TunnelType
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():org.apache.http.conn.routing.RouteInfo$TunnelType[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: org.apache.http.conn.routing.RouteInfo$TunnelType[]
        // field-ref: org.apache.http.conn.routing.RouteInfo$TunnelType->$VALUES:org.apache.http.conn.routing.RouteInfo$TunnelType[]
        // invoke: org.apache.http.conn.routing.RouteInfo$TunnelType[].clone():java.lang.Object
    }
}
