package okhttp3;
// SourceFile: Connection.java from classes.dex
public  abstract interface Connection {
    public abstract handshake():okhttp3.Handshake {
    }
    public abstract protocol():okhttp3.Protocol {
    }
    public abstract route():okhttp3.Route {
    }
    public abstract socket():java.net.Socket {
    }
}
