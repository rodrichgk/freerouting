#ifndef OBSERVERS_H
#define OBSERVERS_H

template <typename ObjectType>
class Observers {
public:
    virtual ~Observers() = default;
    virtual void notify_deleted(const ObjectType& p_object) = 0;
    virtual void notify_changed(const ObjectType& p_object) = 0;
    virtual void notify_new(const ObjectType& p_object) = 0;
    virtual void activate() = 0;
    virtual void deactivate() = 0;
    virtual bool is_active() const = 0;
};

#endif // OBSERVERS_H
