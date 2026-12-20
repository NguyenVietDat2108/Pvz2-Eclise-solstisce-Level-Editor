package okhttp3.internal.connection;
// SourceFile: RouteDatabase.java from classes2.dex
public final class RouteDatabase {
    private final java.util.Set failedRoutes;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.LinkedHashSet
        // field-ref: okhttp3.internal.connection.RouteDatabase->failedRoutes:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.LinkedHashSet.<init>():void
    }
    public connected(okhttp3.Route):void {
        // registers=3, insnsUnits=11, instructions=8, tries=1
        // field-ref: okhttp3.internal.connection.RouteDatabase->failedRoutes:java.util.Set
        // invoke: java.util.Set.remove(java.lang.Object):boolean
    }
    public failed(okhttp3.Route):void {
        // registers=3, insnsUnits=11, instructions=8, tries=1
        // field-ref: okhttp3.internal.connection.RouteDatabase->failedRoutes:java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public shouldPostpone(okhttp3.Route):boolean {
        // registers=3, insnsUnits=12, instructions=9, tries=1
        // field-ref: okhttp3.internal.connection.RouteDatabase->failedRoutes:java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
}
