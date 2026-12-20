package okhttp3.internal.connection;
// SourceFile: RouteException.java from classes2.dex
public final class RouteException extends java.lang.RuntimeException {
    private java.io.IOException firstException;
    private java.io.IOException lastException;

    public <init>(java.io.IOException):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: okhttp3.internal.connection.RouteException->firstException:java.io.IOException
        // field-ref: okhttp3.internal.connection.RouteException->lastException:java.io.IOException
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
    public addConnectException(java.io.IOException):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: okhttp3.internal.connection.RouteException->firstException:java.io.IOException
        // field-ref: okhttp3.internal.connection.RouteException->lastException:java.io.IOException
        // invoke: okhttp3.internal.Util.addSuppressedIfPossible(java.lang.Throwable, java.lang.Throwable):void
    }
    public getFirstConnectException():java.io.IOException {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.connection.RouteException->firstException:java.io.IOException
    }
    public getLastConnectException():java.io.IOException {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.connection.RouteException->lastException:java.io.IOException
    }
}
