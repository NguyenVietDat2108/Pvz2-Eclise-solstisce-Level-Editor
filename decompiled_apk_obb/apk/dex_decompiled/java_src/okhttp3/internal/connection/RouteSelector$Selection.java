package okhttp3.internal.connection;
// SourceFile: RouteSelector.java from classes2.dex
public final class RouteSelector$Selection {
    private int nextRouteIndex;
    private final java.util.List routes;

    <init>(java.util.List):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: okhttp3.internal.connection.RouteSelector$Selection->nextRouteIndex:int
        // field-ref: okhttp3.internal.connection.RouteSelector$Selection->routes:java.util.List
        // invoke: java.lang.Object.<init>():void
    }
    public getAll():java.util.List {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: okhttp3.internal.connection.RouteSelector$Selection->routes:java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: okhttp3.internal.connection.RouteSelector$Selection->nextRouteIndex:int
        // field-ref: okhttp3.internal.connection.RouteSelector$Selection->routes:java.util.List
        // invoke: java.util.List.size():int
    }
    public next():okhttp3.Route {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // type-ref: okhttp3.Route
        // type-ref: java.util.NoSuchElementException
        // field-ref: okhttp3.internal.connection.RouteSelector$Selection->routes:java.util.List
        // field-ref: okhttp3.internal.connection.RouteSelector$Selection->nextRouteIndex:int
        // field-ref: okhttp3.internal.connection.RouteSelector$Selection->nextRouteIndex:int
        // invoke: okhttp3.internal.connection.RouteSelector$Selection.hasNext():boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>():void
    }
}
